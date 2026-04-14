#include <iostream>
#include <fstream>
#include <cstring>
#include <queue>
using namespace std;
/* Tree Traversal*/
class treeNode;
class tree
{
	public:
		treeNode *root;
		void preorder(treeNode*);
		void postorder(treeNode*);
		void inorder(treeNode*);
		void levelorder();
		void show();
		tree(char*,int);
	private:
		char *in;
		char *pre;
		char *post;
		char *level;
		char* treedata;
		int len;
		int it;//記數 
		int prt;
		int pot;
		int let;	
		bool end(int);
		void endInsert(int,int);
};
class treeNode
{
	public:
		treeNode();
		char data;
		treeNode *left;
		treeNode *right;
		treeNode *parent;
};
treeNode::treeNode()
{
	left=NULL;
	right=NULL;
	parent=NULL;
}
bool tree::end(int i)
{
	float x;
	x=i;
	bool two=false;
	while(x>1)
	{
		x/=2;
		if(x==2 || x==1)two=true;
	}
	if(x==1 || two==true)return true;
	else return false;
}
void tree::endInsert(int p,int t)
{
	len+=t;
	char* temp = new char[len];
	for (int i=0;i<p;i++) 
	{
	  temp[i] = treedata[i];
	}
	for (int i=p;i<len-t;i++) 
	{
	  temp[i+t]=treedata[i];
	}
	if(t==2)
	{
		temp[p]='@';
		temp[p+1]='@';
	}
	else
	{
		temp[p]='@';
	}
	treedata=temp;
}
tree::tree(char* data,int leng)
{
	treedata=data;
	len=leng;
	it=0;prt=0;pot=0;let=0;
	in=new char[len];
	pre=new char[len];
	post=new char[len];
	level=new char[len];
	queue<treeNode*> q;
	root=new treeNode;
	q.push(root);
	for(int i=1;i<len+1;i++)
	{
		treeNode *use=q.front();q.pop();
		use->data=treedata[i-1];
		bool next=end(i+1);//偵測是否為level尾端 
		bool checkL=false;bool checkR=false;
		if(i*2<=len)//有左子節點 
		{
			if(treedata[i*2-1])
			{
				if(treedata[i*2-1]=='@')checkL=true;
				treeNode *t=new treeNode;
				q.push(t);
				use->left=t;
				t->parent=use;	
			}
		}
		if(i*2+1<=len)//有右子節點 
		{
			if(treedata[i*2])
			{
				if(treedata[i*2]=='@')checkR=true;
				treeNode *t=new treeNode;
				q.push(t);
				use->right=t;
				t->parent=use;	
			}
		}
		if(next)
		{
			if(checkL)
			{
				if(checkR)
				{
					endInsert(i*2-1,2);
				}
			}
			else if(checkR)
			{
				endInsert(i*2,1);
			}
		}
	}
}
void tree::preorder(treeNode* p)
{
	if(p)
	{
		if(p->data!='@')pre[prt++]=p->data;
		if(p->left)
		{
			if(p->left->data!='@')cout<<p->data<<" -> "<<p->left->data<<endl; 
		}
		preorder(p->left);	
		if(p->right)
		{
			if(p->right->data!='@')cout<<p->data<<" -> "<<p->right->data<<endl; 	
		}
		preorder(p->right);
	}
}
void tree::inorder(treeNode* p)
{
	if(p)
	{
		if(p->left)
		{
			if(p->left->data!='@')cout<<p->data<<" -> "<<p->left->data<<endl; 
		}
		inorder(p->left);
		if(p->data!='@')in[it++]=p->data;
		if(p->right)
		{
			if(p->right->data!='@')cout<<p->data<<" -> "<<p->right->data<<endl; 	
		}
		inorder(p->right);
	}
}
void tree::postorder(treeNode* p)
{
	if(p)
	{
		if(p->left)
		{
			if(p->left->data!='@')cout<<p->data<<" -> "<<p->left->data<<endl; 
		}
		postorder(p->left);	
		if(p->right)
		{
			if(p->right->data!='@')cout<<p->data<<" -> "<<p->right->data<<endl; 	
		}
		postorder(p->right);
		if(p->data!='@')post[pot++]=p->data;
	}
}
void tree::levelorder()
{
	queue<treeNode*> q;
    q.push(root);                     
    while (!q.empty())
	{                     
        treeNode *use = q.front();    
        q.pop();  
		if(use->data!='@')level[let++]=use->data;                        
        if (use->left != NULL)
		{    
            q.push(use->left);
        }
        if (use->right != NULL)
		{  
            q.push(use->right);
        }
    }
    cout<<endl;
}
void tree::show()
{
	cout<<"inorder:"<<endl;
	for(int i=0;i<it;i++)cout<<in[i]<<" ";
	cout<<"\n\npreorder:"<<endl;
	for(int i=0;i<prt;i++)cout<<pre[i]<<" ";
	cout<<"\n\npostorder:"<<endl;
	for(int i=0;i<pot;i++)cout<<post[i]<<" ";
	cout<<"\n\nlevelorder:"<<endl;
	for(int i=0;i<let;i++)cout<<level[i]<<" ";
	cout<<"\n\n\n";
}
char* insert(char* arr,int p,int&leng)//用於一次增加兩個@防止空節點 
{	
	leng+=2;
	char* temp = new char[leng];
	for (int i=0;i<p;i++) 
	{
	  temp[i] = arr[i];
	}
	for (int i=p;i<leng-2;i++) 
	{
	  temp[i+2]=arr[i];
	}
	temp[p]='@';
	temp[p+1]='@';
	delete arr;
	return temp;
}
char* readData(int& leng)
{
	fstream t;
	string use;
	t.open("./data.txt",ios::in|ios::binary);
	if(t)
	{
		t>>use;	
	}
	cout<<"讀取:"<<use<<endl;
	char *arr;
	arr=new char[use.length()];
	leng=0;
	cout<<"修正:";
	for(int i=0;i<use.length();i++)
	{
		if(use[i+1])//偵測雙@@ 
		{
			if(use[i]==use[i+1] && use[i]=='@')
			{
				i++;
			}
		}
		arr[leng++]=use[i];
		cout<<arr[leng-1];
	}
	cout<<endl;
	for(int i=0;i<leng;i++)
	{
		
		if(!arr[i])break;
		if(arr[i]=='@')//補齊空餘位置 
		{
			if(i*2+1<leng && arr[i*2+1])
			{
			  arr=insert(arr,i*2+1,leng);	
			  continue;
			}
			if(i*2+2<leng && arr[i*2+2])
			{
			  arr=insert(arr,i*2+2,leng);
			  continue;	
			} 
		}
	} 
	cout<<"補全:";
	for(int i=0;i<leng;i++)
	{
		cout<<arr[i];
	}
	cout<<endl;
	t.close();	
	return arr;
}
void printtab(int i) 
{
    for (int j = 0; j < i; j++)cout<<"|    ";//|   
}
void printtree(treeNode *root, int i) {
    if (root == NULL)
        return;
    printtree(root->right, i + 1);
    if (i != 0) 
	{
		if(root->data!='@')
		{
			printtab(i - 1);
        	cout<<"|   "<<root->data<<"\n";//|======
		}
    } 
	else
	{
		cout<<root->data<<"\n";	
	}    
    printtree(root->left, i + 1);
}
int main(int argc, char** argv) {
	char *data;
	int leng;
	data=readData(leng);
	tree end(data,leng);
	cout<<"inorder visit history:"<<endl;
	end.inorder(end.root);
	cout<<"preorder visit history:"<<endl;
	end.preorder(end.root);
	cout<<"postorder visit history:"<<endl;
	end.postorder(end.root);
	end.levelorder();
	end.show();
	printtree(end.root,0);
	return 0;
}
