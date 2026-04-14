#include <iostream>
#include <time.h>
#include <iomanip>
#include <stdlib.h>
using namespace std;
/* 這是一個2048遊戲 */
struct leaderboard//排行榜結構 
{
	int id[7];
	int rk;
	int score;
}rank[3];
struct leaderboard temp;
void zero(int game[4][4],int back[4][4])//歸零 
{
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<4;j++)
		{
			game[i][j]=0;
			back[i][j]=0;
		}
	}
}
void background(int game[4][4],int score,int best)//顯示盤面 
{
	cout<<"目前總分:"<<score<<"     "<<"歷史最高:"<<best<<endl; 
	cout<<"+------+------+------+------+"<<endl;
	cout<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<endl;
	cout<<"|"<<setw(6);game[0][0]==0?cout<<"":cout<<game[0][0];cout<<"|"<<setw(6);game[1][0]==0?cout<<"":cout<<game[1][0];
	cout<<"|"<<setw(6);game[2][0]==0?cout<<"":cout<<game[2][0];cout<<"|"<<setw(6);game[3][0]==0?cout<<"":cout<<game[3][0];cout<<"|"<<endl;
	cout<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<endl;
	cout<<"+------+------+------+------+"<<endl;
	cout<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<endl;
	cout<<"|"<<setw(6);game[0][1]==0?cout<<"":cout<<game[0][1];cout<<"|"<<setw(6);game[1][1]==0?cout<<"":cout<<game[1][1];
	cout<<"|"<<setw(6);game[2][1]==0?cout<<"":cout<<game[2][1];cout<<"|"<<setw(6);game[3][1]==0?cout<<"":cout<<game[3][1];cout<<"|"<<endl;
	cout<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<endl;
	cout<<"+------+------+------+------+"<<endl;
	cout<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<endl;
	cout<<"|"<<setw(6);game[0][2]==0?cout<<"":cout<<game[0][2];cout<<"|"<<setw(6);game[1][2]==0?cout<<"":cout<<game[1][2];
	cout<<"|"<<setw(6);game[2][2]==0?cout<<"":cout<<game[2][2];cout<<"|"<<setw(6);game[3][2]==0?cout<<"":cout<<game[3][2];cout<<"|"<<endl;
	cout<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<endl;
	cout<<"+------+------+------+------+"<<endl;
	cout<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<endl;
	cout<<"|"<<setw(6);game[0][3]==0?cout<<"":cout<<game[0][3];cout<<"|"<<setw(6);game[1][3]==0?cout<<"":cout<<game[1][3];
	cout<<"|"<<setw(6);game[2][3]==0?cout<<"":cout<<game[2][3];cout<<"|"<<setw(6);game[3][3]==0?cout<<"":cout<<game[3][3];cout<<"|"<<endl;
	cout<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<setw(7)<<"|"<<endl;
	cout<<"+------+------+------+------+"<<endl;
}
void giveNumber(int game[4][4])//每次都會增加2或4 
{
	srand(time(NULL));
	int count=0;
	do
	{
		int num=rand()%10;
		int x=rand()%4;
		int y=rand()%4;
		if(game[x][y]==0)//10分之1機率為4 
		{
			if(num==4)
			{
				game[x][y]=4;
			}
			else
			{
				game[x][y]=2;
			}
			break;
		}
		else
		{
			count++;
		}
	}while(count<16);
}
void upGame(int game[4][4],int &score)//向上移動 
{
	for(int i=0;i<4;i++)
	{
		for(int j=1;j<4;j++)
		{
			if(game[i][j-1]==0)
			{
				bool con=1;
				int k;
				k=j;
				while(con)
				{
					if(game[i][k-1]==0)
					{
						game[i][k-1]=game[i][k];
						game[i][k]=0;
						k--;
					}
					else
					{
						if(game[i][k-1]==game[i][k])
						{
							game[i][k-1]*=2;
							score+=game[i][k-1];
							game[i][k]=0;
						}
						con=0;
					}
					if(k<1)
					{
						con=0;
					}
				}
			}
			else
			{
				if(game[i][j-1]==game[i][j])
				{
					game[i][j-1]*=2;
					score+=game[i][j-1];
					game[i][j]=0;
				}
			}
		}
	}
}
void downGame(int game[4][4],int &score)//向下移動 
{
	for(int i=0;i<4;i++)
	{
		for(int j=2;j>-1;j--)
		{
			if(game[i][j+1]==0)
			{
				bool con=1;
				int k;
				k=j;
				while(con)
				{
					if(game[i][k+1]==0)
					{
						game[i][k+1]=game[i][k];
						game[i][k]=0;
						k++;
					}
					else
					{
						if(game[i][k+1]==game[i][k])
						{
							game[i][k+1]*=2;
							score+=game[i][k+1];
							game[i][k]=0;
						}
						con=0;
					}
					if(k>2)
					{
						con=0;
					}
				}
			}
			else
			{
				if(game[i][j+1]==game[i][j])
				{
					game[i][j+1]*=2;
					score+=game[i][j+1];
					game[i][j]=0;
				}
			}
		}
	}
}
void leftGame(int game[4][4],int &score)//向左移動 
{
	for(int i=0;i<4;i++)
	{
		for(int j=1;j<4;j++)
		{
			if(game[j-1][i]==0)
			{
				bool con=1;
				int k;
				k=j;
				while(con)
				{
					if(game[k-1][i]==0)
					{
						game[k-1][i]=game[k][i];
						game[k][i]=0;
						k--;
					}
					else
					{
						if(game[k-1][i]==game[k][i])
						{
							game[k-1][i]*=2;
							score+=game[k-1][i];
							game[k][i]=0;
						}
						con=0;
					}
					if(k<1)
					{
						con=0;
					}
				}
			}
			else
			{
				if(game[j-1][i]==game[j][i])
				{
					game[j-1][i]*=2;
					score+=game[j-1][i];
					game[j][i]=0;
				}
			}
		}
	}
}
void rightGame(int game[4][4],int &score)//向右移動 
{
	for(int i=0;i<4;i++)
	{
		for(int j=2;j>-1;j--)
		{
			if(game[j+1][i]==0)
			{
				bool con=1;
				int k;
				k=j;
				while(con)
				{
					if(game[k+1][i]==0)
					{
						game[k+1][i]=game[k][i];
						game[k][i]=0;
						k++;
					}
					else
					{
						if(game[k+1][i]==game[k][i])
						{
							game[k+1][i]*=2;
							score+=game[k+1][i];
							game[k][i]=0;
						}
						con=0;
					}
					if(k>2)
					{
						con=0;
					}
				}
			}
			else
			{
				if(game[j+1][i]==game[j][i])
				{
					game[j+1][i]*=2;
					score+=game[j+1][i];
					game[j][i]=0;
				}
			}
		}
	}
}
void backGame(int game[4][4],int back[4][4])//返回 
{
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<4;j++)
		{
			game[i][j]=back[i][j];
		}
	}	
}
void storeGame(int game[4][4],int back[4][4])//儲存返回 
{
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<4;j++)
		{
			back[i][j]=game[i][j];
		}
	}
}
void gameover(int game[4][4],int &over)//檢測遊戲之結束 
{
	int t=0;
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<4;j++)
		{
			if(game[i+1][j]!=game[i][j] && game[i-1][j]!=game[i][j] && game[i][j+1]!=game[i][j] && game[i][j-1]!=game[i][j] && game[i][j]!=0)
			{
				t++;
			}
		} 
	}
	if(t==16)
	{
		cout<<"game over !!"<<endl;
		over=0;
	}
}
void bestscore(int score,int &best)//最佳 
{
	if(best<=score)
	{
		best=score;
	}
}
void scoreRank(int score)//排行榜 
{
	char p[7];
	if(score<rank[2].score && rank[2].score!=0)
	{
		cout<<"很遺憾無法進入排行榜,下次再加油!!"<<endl;
	}
	else
	{
		cout<<"恭喜進入排行榜!!!\n請輸入學號:"<<endl;
		rank[2].score=score;
		cin>>p[0]>>p[1]>>p[2]>>p[3]>>p[4]>>p[5]>>p[6];
		for(int i=0;i<7;i++)
		{
			rank[2].id[i]=p[i]-'0';
		}
		for(int i=2;i>0;i--)//照次數排序 
		{
			for(int j=0;j<i;j++)
			{
				if(rank[j].score<rank[j+1].score)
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
	cout<<"名次     學號     分數"<<endl;
	for(int i=0;i<3;i++)
	{
		if(rank[i].score==0)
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
			cout<<setw(6)<<rank[i].score<<endl;
		}
	}	
}
int main(int argc, char** argv) 
{

	int restart=0,best=0;
	char yorno=0;
	do//是否重新迴圈 
	{
		int game[4][4],score=0;
		int back[4][4];
		int over=1;
		zero(game,back);//初始化 
		giveNumber(game);
		giveNumber(game);
		storeGame(game,back);
		while(over)
		{
			bestscore(score,best);
			cout<<"這是一個2048遊戲"<<endl;
			cout<<"請使用WSAD來進行遊戲,上一步請按B,結束遊戲請按G"<<endl;
			cout<<"=============================================================================="<<endl;
			background(game,score,best);
			char choose;
			cin>>choose;
			cin.sync();//防止重複輸入 
			if(choose=='W' || choose=='w')
			{
				storeGame(game,back);
				upGame(game,score);
				giveNumber(game);
			}
			else if(choose=='S' || choose=='s')
			{
				storeGame(game,back);
				downGame(game,score);
				giveNumber(game);
			}
			else if(choose=='A' || choose=='a')
			{
				storeGame(game,back);
				leftGame(game,score);
				giveNumber(game);
			}
			else if(choose=='D' || choose=='d')
			{
				storeGame(game,back);
				rightGame(game,score);
				giveNumber(game);
			}
			else if(choose=='G' || choose=='g')
			{
				over=0;
				cout<<"game over !!"<<endl;
			}
			else if(choose=='B' || choose=='b')
			{
				backGame(game,back);
			}
			gameover(game,over);
			if(over==1)
			{
				system("cls");		
			}	
		}
		scoreRank(score);
		cout<<"是否要重新遊戲 y/n"<<endl;
		cin.sync();
		cin>>yorno;
		if(yorno=='y')
		{
			restart=1;
			system("cls");
		}
		else
		{
			restart=0;	
		}
	}while(restart);
	cout<<"Bye Bye!!"<<endl;
}
