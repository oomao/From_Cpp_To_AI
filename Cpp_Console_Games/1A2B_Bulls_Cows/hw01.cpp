#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <iomanip>
/* 這是一個1A2B互猜遊戲*/
using namespace std;
struct x
{
	int id[7];
	int rk;
	int time;
}rank[4];
struct x temp;
void ans_c(int C[4],int r)//電腦產生答案 
{
	srand(time(NULL));
	for(int i=0;i<4;i++)
	{
		r=rand()%10;
		if(i==0)
		{
			C[i]=r;
		}
		else if(i>0)
		{
			C[i]=r;
			for(int j=0;j<i;j++)
			{
				if(C[i]==C[j])
				{
					i--;
					break;
				}
			}
		}
	}	
} 
void check_c(int C[],int P[],int &T)//電腦檢查答案 
{
	int a=0,b=0,t=0;
	for(int i=0;i<4;i++)
	{
		if(C[i]==P[i])
		{
			a++;t++;
		}
		for(int j=0;j<4;j++)
		{
			if(C[j]==P[i])
			{
				b++;
			}
		}
		b-=t;t=0;
	}
	cout<<a<<"A"<<b<<"B"<<endl; 
	if(a==4)
	{
		T=1;
	}
}
void guess(char p[],int P[])
{
	int check1=0,check2=0,t;
	cout<<"請玩家猜一個數字"<<endl;
	do
	{
		cin>>p[0]>>p[1]>>p[2]>>p[3];
		for(int i=0;i<4;i++)
		{
			P[i]=p[i]-'0';
		}
		if(P[0]>=0 && P[0]<=9 && P[1]>=0 && P[1]<=9 && P[2]>=0 && P[2]<=9 && P[3]>=0 && P[3]<=9)
		{
			check1=1;
		}
		else
		{
			check1=0;
		}
		if(p[0]!=p[1] && p[0]!=p[2] && p[0]!=p[3] && p[1]!=p[2] && p[1]!=p[3] && p[2]!=p[3])
		{
			check2=1;
		}
		else
		{
			cout<<"請勿輸入重複數字!!"<<endl;
			check2=0;
		}
		if(check1==0 || check2==0)//迴圈結束條件 
		{
			t=1;
			cout<<"請重新輸入:"<<endl;
		}
		else
		{
			t=0;
		}
	}while(t);
}
void start(int ab[][4],int &total)//電腦猜數字 ,[][0]為不需要之資料庫,[][1]為需要之資料庫 
{
	int oooi,ooio,oioo,iooo,count;
	for(int i=1;i<10000;i++)
	{
		oooi=(i/1)%10;
		ooio=(i/10)%10;
		oioo=(i/100)%10;
		iooo=(i/1000)%10;
		if(oooi!=ooio && oooi!=oioo && oooi!=iooo && ooio!=oioo && ooio!=iooo && oioo!=iooo)
		{
			ab[count][3]=oooi;
			ab[count][2]=ooio;
			ab[count][1]=oioo;
			ab[count][0]=iooo;
			count++;total++;
		}
	} 
}
void ask_c(int ab[][4],int total,int &temp)//電腦從資料庫取出隨機變數 
{
	srand(time(NULL));
		cout<<"輪到我猜了,請問你的答案是:";
		temp=rand()%total;
		for(int i=0;i<4;i++)
		{
			cout<<ab[temp][i];
		}
		cout<<"嗎?"<<endl; 
}
void cin_p(int &a,int &b,int &U)
{
	cout<<"A:";
	cin>>a;
	cout<<"B:";
	cin>>b;
	if(a==4)
	{
		if(b==0)
		{
			U=1;
		}
		else
		{
			U=2;
		}
	}
	if(a+b>4 && a+b<0)
	{
		U=2;
	}
}
void del_c(int a,int b,int &total,int temp,int ab[][4],int &U)
{
	int use[4],ta,tb,Total=0;
	for(int i=0;i<4;i++)
	{
		use[i]=ab[temp][i];
	}
	
	for(int i=0;i<total;i++)
	{
		ta=0;tb=0;
		for(int j=0;j<4;j++)
		{
			for(int k=0;k<4;k++)
			{
				if(use[k]==ab[i][j])
				{
					if(j==k)
					{
						ta++;
					}
					else
					{
						tb++;
					}
				}
			}
		}
		if(ta==a && tb==b)
		{
			for(int j=0;j<4;j++)
			{
				ab[Total][j]=ab[i][j];
			}
			Total++;
		}
	}
	total=Total;
	if(total==0)
	{
		U=2;
	}
}
void Rank(int count_p)
{
	char p[7];
	rank[3].time=count_p;
	if(rank[3].time>rank[2].time && rank[2].time!=0)
	{
		cout<<"很遺憾無法進入排行榜,下次再加油!!"<<endl;
	}
	else
	{
		cout<<"恭喜進入排行榜!!!\n請輸入學號:"<<endl;
		rank[2].time=rank[3].time;
		cin>>p[0]>>p[1]>>p[2]>>p[3]>>p[4]>>p[5]>>p[6];
		for(int i=0;i<7;i++)
		{
			rank[2].id[i]=p[i]-'0';
		}
		for(int i=2;i>0;i--)//照次數排序 
		{
			for(int j=0;j<i;j++)
			{
				if(rank[j].time>rank[j+1].time)
				{
					temp=rank[j];
					rank[j]=rank[j+1];
					rank[j+1]=temp;
				}
			}
		}
		for(int i=0;i<3;i++)//排出排名 
		{
			rank[i].rk=i+1;
		}
	}
	cout<<"排行榜"<<endl;
	cout<<"名次     學號     次數"<<endl;
	for(int i=0;i<3;i++)
	{
		if(rank[i].time==1000)
		{
			cout<<""<<setw(8);
			for(int j=0;j<7;j++)
			{
				cout<<"";
			} 
			cout<<setw(6)<<""<<endl;
		}
		else
		{
			cout<<rank[i].rk<<setw(8);
			for(int j=0;j<7;j++)
			{
				cout<<rank[i].id[j];
			} 
			cout<<setw(6)<<rank[i].time<<endl;
		}
	}	
}
int main() 
{
	char yorno=0;
	int over=0;
	for(int j=0;j<4;j++)
	{
		rank[j].time=1000;
	}
	do
	{
		int C[4],P[4],count_c=0,count_p=0,T=0;
		char p[4];
		int ab[5040][4],total=0,a,b,temp,U=0;
		int rank_p[20][4];
		start(ab,total);
		ans_c(C,0);
		system("cls");
		while(1)
		{
			cout<<C[0]<<C[1]<<C[2]<<C[3]<<endl;//顯示答案 
			if(T==0)
			{
				guess(p,P);
				count_p++;
				check_c(C,P,T);
				cout<<"----------------"<<endl;
				if(T==1)//人猜電腦 
				{
					cout<<"恭喜答對!!!"<<endl;
					cout<<"您總共猜了"<<count_p<<"次"<<endl; 
					cout<<"----------------"<<endl;
				}
			}
			if(U==0)
			{
				ask_c(ab,total,temp);
				cin_p(a,b,U);
				count_c++;
				del_c(a,b,total,temp,ab,U);
				cout<<"----------------"<<endl;
				if(U==1)
				{
					cout<<"我答對了!!!"<<endl;
					cout<<"我總共猜了"<<count_c<<"次"<<endl; 
					cout<<"----------------"<<endl;
				}
				else if(U==2)
				{
					cout<<"你作弊!!!"<<endl; 
					U=1;
					count_c=0;
					cout<<"----------------"<<endl;
				}
			}
			if(U==1 && T==1)
			{
				if(count_c==0)
				{
					cout<<"你這個作弊仔 :)"<<endl;
				}
				else if(count_c!=0)
				{
					if(count_c<count_p)
					{
						cout<<"竟然連我都輸! 回去再練練吧!!!"<<endl;
						cout<<"----------------"<<endl;
					}
					else if(count_c>count_p)
					{
						cout<<"竟然贏我了! 下次我會贏回來的!!!"<<endl;
						cout<<"----------------"<<endl;
					}
					else
					{
						cout<<"平手!下次再戰!!!"<<endl;
						cout<<"----------------"<<endl;
					}
				}	
				Rank(count_p);
				break;
			}
		}
		cout<<"是否要重新遊戲 y/n"<<endl;
		cin>>yorno;
		if(yorno=='y')
		{
			over=1;
		}
	}while(over);
	cout<<"Bye Bye!!"<<endl;
}
