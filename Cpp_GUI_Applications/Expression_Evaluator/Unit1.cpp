//---------------------------------------------------------------------------

#include <vcl.h>
#include <time.h>
#include <math.h>
#pragma hdrstop
#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TPanel *Pa;
TScrollBar *S[2];
TLabel *A[6];
int bno=0,qno=0,lno=1,bmax=10;
bool ww=false;
bool di=false;
int bw=250;
ball *B[100];
block *L[3];
qber *Q[101];
money *M[100];
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
    srand(time(0));
    Pa=Panel1;
    Form1->Caption="打磚塊遊戲";
    S[0]=sb1;S[1]=sb2;S[2]=sb3;
    A[0]=Label1;A[1]=Label2;A[2]=Label3;A[3]=Label4;
    A[4]=Label5;A[5]=Label6;A[6]=Label7;A[7]=Label8;
}
//---------------------------------------------------------------------------
// ball類別
ball::ball()
{
}
ball::ball(TPanel *Pa,TLabel *Lb,int x,int y,int speed,int bno)
{
   dx=-x;dy=-y;db=bno;//移動值
   TPanel *p=Pa;
   b=new TShape(p);
   b->Parent=p;
   fire=rand()%3;
   if(fire==0)b->Brush->Color=clRed;//火力
   if(fire==1)b->Brush->Color=clYellow;
   if(fire==2)b->Brush->Color=clLime;
   b->Shape=stCircle;
   b->Width=30+rand()%10;
   b->Height=b->Width;
   b->Top=Lb->Top-b->Height-1;//生球在板子上並-1防止扣血
   b->Left=(Lb->Left+Lb->Width/2);
   dh=p->ClientHeight-b->Height;//高度臨界點
   dw=p->ClientWidth-b->Width;//寬度臨界點
   bt=new TTimer(Form1);
   bt->Interval=speed;
   bt->OnTimer=bltimer;
}
ball::~ball()
{
   delete bt;
   delete b;
   bgp[db]=NULL;  //清空當前第幾個
}
bool ball::blboom(TShape *t) //以半徑為判定方式
{
  float r1=b->Width/2;
  float r2=t->Width/2;
  float l1=b->Left+r1;
  float l2=t->Left+r2;
  float t1=b->Top+r1;
  float t2=t->Top+r2;
  float cl=(l2-l1)*(l2-l1);
  float ct=(t2-t1)*(t2-t1);
  float D=sqrt(cl+ct);
  float R=r1+r2;
  if(D<=R)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
void __fastcall ball::bltimer(TObject *Sender)
{
  b->Left+=dx;
  b->Top+=dy;
  if(b->Left<=0)  //臨界點
  {
    b->Left=0; //超出臨界點傳送回來
    dx*=-1;
  }
  if(b->Left>=dw) //臨界點
  {
    b->Left=dw;  //超出臨界點傳送回來
    dx*=-1;
  }
  if(b->Top<=0) //臨界點
  {
    b->Top=0; //超出臨界點傳送回來
    dy*=-1;
  }
  if(b->Top>=dh+b->Height)   //下方臨界點直接刪除
  {
      delete bt;
      delete b;
      if(bgp[db]!=NULL)bgp[db]=NULL;
  }
  for(int i=0;i<bn;i++)
  {
     if(this!=bgp[i] && bgp[i]!=NULL) //不為0而且不對自己判斷
     {
       if(blboom(bgp[i]->b)) //是否碰撞
       {
         dx*=-1;dy*=-1;
         float leng=bgp[i]->b->Height/2;
         float D=sqrt((dx*dx)+(dy*dy)); //斜邊
         float count=leng/D;
         for(int i=0;i<count;i++)//傳回半徑外以防卡球
         {
           b->Left+=dx;
           b->Top+=dy;
         }
       }
     }
  }
}
//---------------------------------------------------------------------------
//  block類別
block::block()
{
}
block::block(TPanel *Pa,int blo,int bc,int bw)
{
   TPanel *p=Pa;
   broke=blo;//板子血量
   cb=bc;
   l=new TLabel(p);
   l->Parent=p;
   l->Color=(TColor)random(0xffffff);
   l->Width=bw;
   l->Height=15;
   l->Top=p->ClientHeight-l->Height;
   l->Left=p->ClientWidth/2-l->Width/2;
   lt=new TTimer(Form1);
   lt->Interval=50;
   lt->OnTimer=bktimer;
}
block::~block()
{
      delete lt;
      delete l;
      blo[cb]=NULL;
}
bool block::bkboom(TShape *t)  //在檔板的top下面並且在左右範圍內
{
  int x1,x2,x3,x4,y1,y2,y3,y4;
  x1=l->Left;x2=l->Width+x1;
  y1=l->Top;y2=l->Height+y1;
  x3=t->Left;x4=t->Width+x3;
  y3=t->Top;y4=t->Height+y3;
  if(
      (y4>=y1&&y4<=y2&&(x1<=x3&&x3<=x2))||
      (y4>=y1&&y4<=y2&&(x1<=x4&&x4<=x2))
    )

  {
    return 1;
  }
  else
  {
    return 0;
  }
}
void __fastcall block::bktimer(TObject *Sender)
{
  for(int i=0;i<1+ball::bn;i++)//判斷球碰撞
  {
      if(ball::bgp[i]!=0)//不為空
      {
          if(bkboom(ball::bgp[i]->b)) //碰撞
          {
            ball::bgp[i]->dy*=-1;
            ball::bgp[i]->b->Top=l->Top-ball::bgp[i]->b->Height;//傳回檔板上方
            broke-=ball::bgp[i]->fire+1;//減火力血量
            l->Width-=ball::bgp[i]->fire+1;//減火力長度
          }
      }
  }
  for(int i=0;i<100;i++)//判斷金幣碰撞
  {
      if(money::mp[i]!=0)
      {
          if(bkboom(money::mp[i]->m))
          {
             l->Color=(TColor)random(0xffffff);
             point+=money::mp[i]->point;
             if(broke<50)broke+=money::mp[i]->point;//檔板血量低於50可以回血
             delete M[i];
          }
      }
  }
  if(broke<=0) //檔板沒血刪除
  {
      delete lt;
      delete l;
      blo[cb]=NULL;
  }
}
//---------------------------------------------------------------------------
//  qber類別
qber::qber()
{

}
qber::qber(TPanel *Pa,int qc,bool ww)
{
   TPanel *p=Pa;cq=qc;
   if(cq!=100) //非黑洞球
   {
       wave=ww;
       q=new TLabel(p);
       q->Parent=p;
       ela=1+rand()%10/(float)100; //彈性係數1.00-1.10
       blood=1+rand()%3;//血量
       if(blood==1)q->Color=clRed;
       if(blood==2)q->Color=clYellow;
       if(blood==3)q->Color=clLime;
       dx=-5+rand()%10;
       q->Height=30-2;
       q->Width=p->ClientWidth/10-2;
       dw=p->ClientWidth-q->Width;
   }
   else //黑洞球
   {
       q=new TLabel(p);
       q->Parent=p;
       q->Color=clBlack;
       dx=-15+rand()%30; dy=20;
       q->Height=30;
       q->Width=30;
       dw=p->ClientWidth-q->Width;
       dh=p->ClientHeight/2-q->Height;
   }
   qt=new TTimer(Form1);
   qt->Interval=50;
   qt->OnTimer=qtimer;
}
qber::~qber()
{
   delete qt;
   delete q;
   qd[cq]=NULL;
}
bool qber::qboom(TShape *t) //當球進入四周以內時判定為碰撞
{
  int x1,x2,x3,x4,y1,y2,y3,y4;
  x1=q->Left;x2=q->Width+x1;
  y1=q->Top;y2=q->Height+y1;
  x3=t->Left;x4=t->Width+x3;
  y3=t->Top;y4=t->Height+y3;
  if(
      (y1<=y4&&y4<=y2&&(x1<=x3&&x3<=x2))||
      (y1<=y4&&y4<=y2&&(x1<=x4&&x4<=x2))||
      (y1<=y3&&y3<=y2&&(x1<=x4&&x4<=x2))||
      (y1<=y3&&y3<=y2&&(x1<=x3&&x3<=x2))
    )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
void __fastcall qber::qtimer(TObject *Sender)
{
  if(wave==true && cq!=100) //當移動被勾選時
  {
    q->Left+=dx;
    if(q->Left<=0)//邊界
    {
      q->Left=0;
      dx*=-1;
    }
    if(q->Left>=dw)//邊界
    {
      q->Left=dw;
      dx*=-1;
    }
  }
  if(cq==100)//黑洞
  {
    q->Color=(TColor)random(0xffffff); //彩色
    q->Width=30+random(50);
    q->Height=30+random(50);
    q->Left+=dx;
    q->Top+=dy;
    if(q->Left<=0)
    {
      q->Left=0;
      dx*=-1;
    }
    if(q->Left>=dw)
    {
      q->Left=dw;
      dx*=-1;
    }
    if(q->Top<=0)
    {
      q->Top=0;
      dy*=-1;
    }
    if(q->Top>=dh)
    {
      q->Top=dh;
      dy*=-1;
    }
  }
  for(int i=0;i<1+ball::bn;i++)
  {
      if(ball::bgp[i]!=0)  //不為空
      {
        if(qboom(ball::bgp[i]->b) && cq!=100) //不為黑洞球
        {
            ball::bgp[i]->dy*=-ela;//乘彈性係數
  /*閃現    float leng=ball::bgp[i]->b->Height/6;
            float D=sqrt((ball::bgp[i]->dx*ball::bgp[i]->dx)+(ball::bgp[i]->dy*ball::bgp[i]->dy)); //斜邊
            float count=leng/D;
            for(int j=0;j<count;j++)//傳回半徑外以防卡球
            {
              ball::bgp[i]->b->Left+=ball::bgp[i]->dx;
              ball::bgp[i]->b->Top+=ball::bgp[i]->dy;
            }               */
            blood-=(ball::bgp[i]->fire+1);//扣火力
            if(blood<=0)//磚塊被破壞產生金幣
            {
              M[cq]=new money(Pa,q,cq);
              money::mp[cq]=M[cq];//static
              delete qt; //刪除
              delete q;
              qd[cq]=NULL;
              qc--; //判定遊戲結束
            }
            else
            {
              if(blood==1)q->Color=clRed;//血量1
              if(blood==2)q->Color=clYellow;
            }
        }
        else if(qboom(ball::bgp[i]->b) && cq==100)//黑洞球
        {
            delete ball::bgp[i]->bt;//把球吸掉
            delete ball::bgp[i]->b;
            if(ball::bgp[i]!=NULL)ball::bgp[i]=NULL;
        }
      }
  }
}
//---------------------------------------------------------------------------
//寶藏
money::money()
{
}
money::money(TPanel *Pa,TLabel *Tb,int T)
{
   TPanel *p=Pa;
   cm=T;
   m=new TShape(p);
   m->Parent=p;
   int t=rand()%4;
   dy=3+rand()%5;
   if(t==0) //銅幣
   {
     m->Brush->Color=clMaroon;
     point=1;
   }
   if(t==1) //銀幣
   {
     m->Brush->Color=clSilver;
     point=3;
   }
   if(t==2) //金幣
   {
     m->Brush->Color=clYellow;
     point=5;
   }
   if(t==3) //鉑金幣
   {
     m->Brush->Color=clWhite;
     point=10;
   }
   m->Shape=stEllipse;
   m->Width=15;
   m->Height=30;
   m->Top=Tb->Top;
   m->Left=(Tb->Left+Tb->Width/2);
   dm=p->ClientHeight-m->Height;
   mt=new TTimer(Form1);
   mt->Interval=50;
   mt->OnTimer=mtimer;
}
money::~money()
{
  delete mt;
  delete m;
  mp[cm]=NULL;
}
void __fastcall money::mtimer(TObject *Sender)
{
   m->Top+=dy;
   if(m->Top>dm) //超出邊界時刪除
   {
     delete mt;
     delete m;
     mp[cm]=NULL;
   }
}
//---------------------------------------------------------------------------
//static宣告
int ball::bn=0;
int qber::qc=0;
int block::point=0;
ball* ball::bgp[100]={NULL};
block* block::blo[2]={NULL};
qber* qber::qd[101]={NULL};
money* money::mp[100]={NULL};
//---------------------------------------------------------------------------
void __fastcall TForm1::LbTimerTimer(TObject *Sender) //判斷遊戲勝利與操控
{
  int t=0;//偵測已使用球數
  //檔板移動
  if(GetAsyncKeyState(37)&0x8000 && L[0]->l->Left>0 && block::blo[0]!=NULL)
  {
    L[0]->l->Left-=10;
  }
  if(GetAsyncKeyState(39)&0x8000 && L[0]->l->Left+L[0]->l->Width<Pa->ClientWidth && block::blo[0]!=NULL)
  {
    L[0]->l->Left+=10;
  }
  if(lno==2)
  {
    if(GetAsyncKeyState(65)&0x8000 && L[1]->l->Left>0 && block::blo[1]!=NULL)
    {
      L[1]->l->Left-=10;
    }
    if(GetAsyncKeyState(68)&0x8000 && L[1]->l->Left+L[1]->l->Width<Pa->ClientWidth && block::blo[1]!=NULL)
    {
      L[1]->l->Left+=10;
    }
  }
  Form1->Caption="目前分數:"+AnsiString(block::point);
  Label1->Caption=S[0]->Position;
  Label2->Caption=S[1]->Position;
  for(int i=0;i<lno;i++)//隨時顯示血量
  {
    if(block::blo[i]!=NULL)
    {
      S[i]->Position=block::blo[i]->broke;
    }
    else  //檔板壞掉
    {
      S[i]->Position=0;
    }
  }
  for(int i=0;i<bmax;i++)//已損壞球
  {
    if(ball::bgp[i]==NULL)
    {
      t++;
    }
  }
  if(t==bmax && bno==bmax)//遊戲結束
  {
    Panel1->Color=clBtnFace;//開關設定
    LbTimer->Enabled=false;
    Panel1->Enabled=false;
    Panel2->Enabled=true;
    Panel3->Visible=true;
    ComboBox1->Enabled=true;
    ComboBox1->Visible=true;
    N2->Enabled=true;
    for(int i=0;i<2;i++)S[i]->Position=S[i]->Max;//歸位
    //清空記憶體
    for(int i=0;i<lno;i++)
    {
      if(block::blo[i]!=NULL)
      {
        delete L[i];
      }
    }
    for(int i=0;i<101;i++)
    {
      if(qber::qd[i]!=NULL)
      {
        delete  Q[i];
      }
    }
    for(int i=0;i<100;i++)
    {
      if(money::mp[i]!=NULL)
      {
        delete  M[i];
      }
    }
    ShowMessage("您輸了，恭喜獲得分數:"+AnsiString(block::point));
    //歸零
    ball::bn=0;
    bno=0;
    qno=0;
    qber::qc=0;
    block::point=0;
  }
  else if(qber::qc==0)//遊戲勝利
  {
    Panel1->Color=clBtnFace; //同上
    LbTimer->Enabled=false;
    Panel1->Enabled=false;
    Panel2->Enabled=true;
    Panel3->Visible=true;
    ComboBox1->Enabled=true;
    ComboBox1->Visible=true;
    N2->Enabled=true;
    for(int i=0;i<2;i++)S[i]->Position=S[i]->Max;
    for(int i=0;i<bno;i++)
    {
      if(ball::bgp[i]!=NULL)
      {
        delete  B[i];
      }
    }
    for(int i=0;i<lno;i++)
    {
      if(block::blo[i]!=NULL)delete L[i];
    }
    for(int i=0;i<101;i++)
    {
      if(qber::qd[i]!=NULL)
      {
        delete  Q[i];
      }
    }
    for(int i=0;i<100;i++)
    {
      if(money::mp[i]!=NULL)
      {
        delete  M[i];
      }
    }
    ShowMessage("恭喜獲勝，恭喜獲得分數:"+AnsiString(block::point));
    ball::bn=0;
    block::point=0;
    bno=0;
    qno=0;
  }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N2Click(TObject *Sender)//遊戲開始
{
      for(int i=0;i<lno;i++)//生板
      {
          L[i]=new block(Pa,S[i]->Position,i,bw);
          block::blo[i]=L[i];
      }
      if(CheckBox1->Checked==true)ww=true;else ww=false;//判斷移動模式
      if(CheckBox2->Checked==true)di=true;else di=false;//判斷黑洞模式
      B[bno]=new ball(Pa,L[rand()%lno]->l,-15+rand()%30,5+rand()%10,50,bno);//生球
      ball::bn=bno;
      ball::bgp[bno]=B[bno];
      int dif;//是否產生黑洞球
      if(di==true)dif=101;else dif=100;
      for(int i=0;i<dif;i++)
      {
          Q[i]=new qber(Pa,i,ww);
          Q[i]->q->Left=2+(Q[i]->q->Width+2)*(i%10);
          Q[i]->q->Top=2+(Q[i]->q->Height+2)*(i/10);
          qber::qd[i]=Q[i];
          qber::qc=i+1;
      }
      bno++;
      LbTimer->Enabled=true; //設定
      Panel1->Enabled=true;
      Panel2->Enabled=false;
      Panel3->Visible=false;
      ComboBox1->Enabled=false;
      ComboBox1->Visible=false;
      N2->Enabled=false;
      Panel1->Color=clBlack;
      N2->Caption="重新開始";
      ComboBox1Change(Sender);//防止直接開始
}
//---------------------------------------------------------------------------
void __fastcall TForm1::N3Click(TObject *Sender)
{
  if(bno==0)//防呆
  {
    ShowMessage("請先按開始!!!");
    Form1->Caption="打磚塊遊戲";
  }
  else if(bno<bmax)//小於10
  {
    B[bno]=new ball(Pa,L[rand()%lno]->l,-15+rand()%30,5+rand()%10,50,bno);
    ball::bn=bno;
    ball::bgp[bno]=B[bno];
    bno++;
  }//超過十顆則無反應
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Timer1Timer(TObject *Sender)
{
    if(GetAsyncKeyState(32)&0x8000)N3Click(Sender); //空白鍵生球
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ComboBox1Change(TObject *Sender)
{
  if(ComboBox1->ItemIndex==1)//兩板
  {
    lno=2;
    sb1->Visible=true;
    sb2->Visible=true;
    Label1->Visible=true;
    Label2->Visible=true;
    Label3->Visible=true;
    Label4->Visible=true;
  }
  else //單板
  {
    lno=1;
    sb1->Visible=true;
    sb2->Visible=false;
    Label1->Visible=true;
    Label2->Visible=false;
    Label3->Visible=true;
    Label4->Visible=false;
  }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::sb1Change(TObject *Sender)
{
  Label1->Caption=sb1->Position; //顯示
}
//---------------------------------------------------------------------------
void __fastcall TForm1::sb2Change(TObject *Sender)
{
  Label2->Caption=sb2->Position; //顯示
}
//---------------------------------------------------------------------------
void __fastcall TForm1::cb2Change(TObject *Sender)
{
   for(int i=0;i<8;i++)A[i]->Enabled=false;//控制
   if(cb2->ItemIndex==0)//簡單模式設定
   {
     bw=500;bmax=10;
     S[0]->Position=300;
     S[1]->Position=300;
     CheckBox1->Checked=false;
     CheckBox1->Enabled=false;
     CheckBox1->Visible=false;
     CheckBox2->Checked=false;
     CheckBox2->Enabled=false;
     CheckBox2->Visible=false;
     for(int i=0;i<3;i++)S[i]->Enabled=false;
     for(int i=4;i<8;i++)A[i]->Visible=false;
     sb3->Visible=false;
     sb4->Visible=false;
   }
   if(cb2->ItemIndex==1)//中等模式設定
   {
     bw=400;bmax=20;
     S[0]->Position=200;
     S[1]->Position=200;
     CheckBox1->Checked=false;
     CheckBox1->Enabled=false;
     CheckBox1->Visible=false;
     CheckBox2->Checked=false;
     CheckBox2->Enabled=false;
     CheckBox2->Visible=false;
     for(int i=0;i<3;i++)S[i]->Enabled=false;
     for(int i=4;i<8;i++)A[i]->Visible=false;
     sb3->Visible=false;
     sb4->Visible=false;
   }
   if(cb2->ItemIndex==2)//困難模式設定
   {
     bw=300;bmax=30;
     S[0]->Position=100;
     S[1]->Position=100;
     CheckBox1->Checked=false;
     CheckBox1->Enabled=false;
     CheckBox1->Visible=false;
     CheckBox2->Checked=true;
     CheckBox2->Enabled=false;
     CheckBox2->Visible=false;
     for(int i=0;i<3;i++)S[i]->Enabled=false;
     for(int i=4;i<8;i++)A[i]->Visible=false;
     sb3->Visible=false;
     sb4->Visible=false;
   }
   if(cb2->ItemIndex==3)//自訂模式設定
   {
     CheckBox1->Enabled=true;
     CheckBox1->Visible=true;
     CheckBox2->Enabled=true;
     CheckBox2->Visible=true;
     for(int i=0;i<3;i++)S[i]->Enabled=true;
     for(int i=4;i<8;i++)A[i]->Visible=true;
     sb3->Visible=true;
     sb4->Visible=true;
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::sb3Change(TObject *Sender)//自訂模式時板子血量
{
   Label6->Caption=sb3->Position;
   bw=sb3->Position;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::sb4Change(TObject *Sender)
{
   Label8->Caption=sb4->Position;
   bmax=sb4->Position;
}
//---------------------------------------------------------------------------



