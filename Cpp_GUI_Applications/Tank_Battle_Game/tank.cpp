//---------------------------------------------------------------------------

#include <vcl.h>
#include <jpeg.hpp>
#include <stdlib.h>
#include <time.h>
#pragma hdrstop

#include "tank.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
}
//---------------------------------------------------------------------------

int mode=0;
int playernumber=0;
brick *brick::z[8];
tank *tank::impack;
tank *player;
nomala *bull;
brick *bn[8];

//========================產生坦克======================//
tank::tank(int px,int py,int speed){
  srand(time(NULL));
  hp=10;
  hp2=10;
  this->px=px;
  this->py=py;
  for(int i=0;i<20;i++){
    bnum[i]=0;
  }
  TPanel *box=Form1->p1;
  
  t=new TImage(box);
  t->Parent=box;
  t->Picture->LoadFromFile("./t3.jpg");
  t->Center=true;
  /*
  t->Top=(Form1->p1->ClientHeight/2)+rand()%50;
  t->Left=160;
  */
  t->Top=(Form1->p1->ClientHeight/2);
  t->Left=200;
  t->Height=px;
  t->Width=py;

  t2=new TImage(box);
  t2->Parent=box;
  t2->Picture->LoadFromFile("./t4.jpg");
  t2->Center=true;
  t2->Top=10+rand()%50;
  t2->Left=160;
  t2->Height=px;
  t2->Width=py;
  

  tspeed=new TTimer(Form1);
  tspeed->Interval=100;
  tspeed->OnTimer=timert;

  life=new TTimer(Form1);
  life->Interval=10;
  life->OnTimer=timerl;
  life->Enabled=true;
}

tank::tank(){
}
//========================刪除坦克======================//
tank::~tank(){
  delete tspeed;
  delete life;
  delete t;
  for(int i=0;i<20;i++){
    bnum[i]=NULL;
  }
}
//========================基底子彈======================//
bullet::bullet(TPanel *p,int mx,int my){
  this->mx=mx;
  this->my=my;
  TPanel *box=Form1->p1;
  move=30;
  b=new TShape(box);                      //子彈的屬性
  b->Parent=box;
  b->Shape=stCircle;
  b->Width=15;
  b->Height=15;
  b->Top=mx;
  b->Left=my+90;
}

bool tank::moving(TShape *other){

  int x1,x2,x3,x4,y1,y2,y3,y4;
  x1=t->Left;x2=t->Width+x1;
  y1=t->Top;y2=t->Height+y1;
  x3=other->Left;x4=other->Width+x3;
  y3=other->Top;y4=other->Height+y3;
  /*
  if((y1<=y4&&y4<=y2&&(x1<=x3&&x3<=x2))||
     (y1<=y4&&y4<=y2&&(x1<=x4&&x4<=x2))||
     (y1<=y3&&y3<=y2&&(x1<=x4&&x4<=x2))||
     (y1<=y3&&y3<=y2&&(x1<=x3&&x3<=x2)))
  {                     */
  if(
     x3<=x1&&x1<=x4&&y3<=y1&&y1<=y4
  )
  {
    return 1;
  }else{
    return 0;
  }
       /*
  int x1,x2,x3,x4,x5,x6,y1,y2,y3,y4,y5,y6;
  x1=other->Left;x2=other->Width+x1;
  y1=other->Top;y2=other->Height+y1;
  x3=t->Left;x4=t->Width+x3;
  y3=t->Top;y4=t->Height+y3;
  x5=t2->Left;x6=t2->Width+x3;
  y5=t2->Top;y6=t2->Height+y3;
  if((y1<=y4&&y4<=y2&&(x1<=x3&&x3<=x2))||
     (y1<=y4&&y4<=y2&&(x1<=x4&&x4<=x2))||
     (y1<=y3&&y3<=y2&&(x1<=x4&&x4<=x2))||
     (y1<=y3&&y3<=y2&&(x1<=x3&&x3<=x2))||
     (y1<=y6&&y6<=y2&&(x1<=x5&&x5<=x2))||
     (y1<=y6&&y6<=y2&&(x1<=x6&&x6<=x2))||
     (y1<=y5&&y5<=y2&&(x1<=x6&&x6<=x2))||
     (y1<=y5&&y5<=y2&&(x1<=x5&&x5<=x2)))
  {
    return 1;
  }else{
    return 0;
  }
    */
}
//========================碰撞磚塊======================//
bool bullet::hitbrick(TShape *other){
  int x1,x2,x3,x4,y1,y2,y3,y4;
  x1=other->Left;x2=other->Width+x1;
  y1=other->Top;y2=other->Height+y1;
  x3=b->Left;x4=b->Width+x3;
  y3=b->Top;y4=b->Height+y3;
  if((y1<=y4&&y4<=y2&&(x1<=x3&&x3<=x2))||
     (y1<=y4&&y4<=y2&&(x1<=x4&&x4<=x2))||
     (y1<=y3&&y3<=y2&&(x1<=x4&&x4<=x2))||
     (y1<=y3&&y3<=y2&&(x1<=x3&&x3<=x2)))
  {
    return 1;
  }else{
    return 0;
  }
}
//========================碰撞坦克======================//
bool bullet::hittank(TImage *other){
  int x1,x2,x3,x4,y1,y2,y3,y4;
  x1=other->Left;x2=other->Width+x1;
  y1=other->Top;y2=other->Height+y1;
  x3=b->Left;x4=b->Width+x3;
  y3=b->Top;y4=b->Height+y3;
  if((y1<=y4&&y4<=y2&&(x1<=x3&&x3<=x2))||
     (y1<=y4&&y4<=y2&&(x1<=x4&&x4<=x2))||
     (y1<=y3&&y3<=y2&&(x1<=x4&&x4<=x2))||
     (y1<=y3&&y3<=y2&&(x1<=x3&&x3<=x2)))
  {
    return 1;
  }else{
    return 0;
  }
}
bullet::bullet(){}
bullet::~bullet(){}
//========================普通子彈=======================//
nomala::nomala(TPanel *p,int mx,int my,int usep):bullet(box,mx,my){
  a=new TTimer(Form1);                   //每顆子彈的速度
  a->Interval=50;
  a->OnTimer=timera;
  bd=p->ClientHeight;
  parent=usep;
  if(parent==0)b->Brush->Color=clBlue;   //玩家1子彈
  if(parent==1)b->Brush->Color=clRed;    //玩家2子彈
}
nomala::nomala(){}
nomala::~nomala(){
  delete a;
  delete b;
}
//========================反射子彈=======================//
reflect::reflect(TPanel *p,int mx,int my,int usep):bullet(box,mx,my){
  b->Shape=stRectangle;
  r=new TTimer(Form1);                   //每顆子彈的速度
  r->Interval=50;
  r->OnTimer=timerr;
  bd=p->ClientHeight;
  parent=usep;
  if(parent==0)b->Brush->Color=clBlue;   //玩家1子彈
  if(parent==1)b->Brush->Color=clRed;    //玩家2子彈
}
reflect::reflect(){}
reflect::~reflect(){
  delete r;
}
//========================雷射子彈=======================//
lazer::lazer(TPanel *p,int mx,int my,int usep):bullet(box,mx,my){
  b->Shape=stRectangle;
  b->Height=30;
  l=new TTimer(Form1);                   //每顆子彈的速度
  l->Interval=50;
  l->OnTimer=timerl;
  bd=p->ClientHeight;
  parent=usep;
  if(parent==0)b->Brush->Color=clBlue;   //玩家1子彈
  if(parent==1)b->Brush->Color=clRed;    //玩家2子彈
}
lazer::lazer(){}
lazer::~lazer(){
  delete l;
}
//========================子彈方向======================//
void __fastcall nomala::timera(TObject *sender){
  if(parent==0){
    b->Top-=move;
  }
  if(parent==1){
    b->Top+=move;
  }
  for(int i=0;i<8;i++){
    if(brick::z[i]!=NULL){
      if(hitbrick(brick::z[i]->b)){
        nomala::~nomala();
        brick::z[i]->hp--;
        if(brick::z[i]->hp==2){
          brick::z[i]->b->Brush->Color=clGreen;
        }
        if(brick::z[i]->hp==1){
          brick::z[i]->b->Brush->Color=clAqua;
        }
        if(brick::z[i]->hp==0){
          brick::z[i]->~brick();
          brick::z[i]=NULL;
        }
      }
    }
  }
}
//========================雷射方向======================//
void __fastcall lazer::timerl(TObject *sender){
  if(parent==0){
    b->Top-=move;
  }
  if(parent==1){
    b->Top+=move;
  }
  for(int i=0;i<8;i++){
    if(brick::z[i]!=NULL){
      if(hitbrick(brick::z[i]->b)){
        brick::z[i]->~brick();
        brick::z[i]=NULL;
      }
    }
  }
}
//========================子彈反射======================//
void __fastcall reflect::timerr(TObject *sender){
  if(parent==0){
    b->Top-=move;
    if(tank::impack!=NULL){
      if(hittank(tank::impack->t2)){
      }
    }
    if(b->Top<0){
      b->Top=0;
      move*=-1;
    }
    if(b->Top>bd){
      b->Top=bd;
      move*=-1;
    }
  }
  if(parent==1){
    b->Top+=move;
    if(tank::impack!=NULL){
      if(hittank(tank::impack->t)){
        b->Brush->Color=clBlack;
      }
    }
    if(b->Top<0){
      b->Top=0;
      move*=-1;
    }
    if(b->Top>bd){
      b->Top=bd;
      move*=-1;
    }
  }
  for(int i=0;i<8;i++){
    if(brick::z[i]!=NULL){
      if(hitbrick(brick::z[i]->b)){
        move*=-1;
        brick::z[i]->hp--;
        if(brick::z[i]->hp==2){
          brick::z[i]->b->Brush->Color=clGreen;
        }
        if(brick::z[i]->hp==1){
          brick::z[i]->b->Brush->Color=clAqua;
        }
        if(brick::z[i]->hp==0){
          brick::z[i]->~brick();
          brick::z[i]=NULL;
        }
      }
    }
  }
}
//========================產生磚塊======================//
brick::brick(int i){
  b=new TShape(Form1->p1);
  b->Parent=Form1->p1;

  int type=0;
  type=rand()%3;
  if(type==0)
  b->Brush->Color=clAqua;
  if(type==1)
  b->Brush->Color=clGreen;
  if(type==2)
  b->Brush->Color=clRed;

  int post;
  int posi;
  if(i<4){
    posi=Form1->p1->ClientWidth*i/4+50;
    post=Form1->p1->ClientHeight*2/5-40;
  }else{
    posi=Form1->p1->ClientWidth*(i-4)/4+50;
    post=Form1->p1->ClientHeight*3/5;
  }
  b->Top=post;
  b->Left=posi;
  b->Height=50;
  b->Width=50;
  hp=type+1;
}

brick::brick(){}
brick::~brick(){
  delete b;
}
//========================移動坦克======================//
void __fastcall tank::timert(TObject *sender){
        //=============tank1===============//
  if(t->Left<=-60)
      t->Left=-59;
  if(t->Left>=370)
      t->Left=369;
  if(t->Top<=-50)
      t->Top=-49;
  if(t->Top>=500)
      t->Top=499;
  if(GetAsyncKeyState(65) &0x8000&&t->Left>(-60)&&t->Left<370)
        t->Left-=5;
    if(GetAsyncKeyState(68) &0x8000&&t->Left>(-60)&&t->Left<370)
        t->Left+=5;
    if(GetAsyncKeyState(83) &0x8000&&t->Top>(-50)&&t->Top<500)
        t->Top+=5;
    if(GetAsyncKeyState(87) &0x8000&&t->Top>(-50)&&t->Top<500)
        t->Top-=5;
  bool det=false;
  for(int i=0;i<8;i++){
    if(brick::z[i]!=NULL){
      if(moving(brick::z[i]->b)){
        brick::z[i]->b->Brush->Color=(TColor)random(0xffffff);
        det=true;

      }
    }
  }
  if(det){
     if(GetAsyncKeyState(65) &0x8000)t->Left+=5;
        if(GetAsyncKeyState(68) &0x8000)t->Left-=5;
        if(GetAsyncKeyState(83) &0x8000)t->Top-=5;
        if(GetAsyncKeyState(87) &0x8000)t->Top+=5;
  }
        //=============tank2===============//
  if(t2->Left<=-60)
    t2->Left=-59;
  if(t2->Left>=370)
    t2->Left=369;
  if(t2->Top<=-50)
    t2->Top=-49;
  if(t2->Top>=500)
    t2->Top=499;
  if(GetAsyncKeyState(72) &0x8000&&t2->Left>(-60)&&t2->Left<370)
      t2->Left=t2->Left-15;
  if(GetAsyncKeyState(75) &0x8000&&t2->Left>(-60)&&t2->Left<370)
      t2->Left=t2->Left+15;
  if(GetAsyncKeyState(74) &0x8000&&t2->Top>(-50)&&t2->Top<500)
      t2->Top=t2->Top+15;
  if(GetAsyncKeyState(85) &0x8000&&t2->Top>(-50)&&t2->Top<500)
      t2->Top=t2->Top-15;
}
//========================判斷生命(未完成)======================//
void __fastcall tank::timerl(TObject *sender){
  if(hp<=0){
  }
}
//========================模式選擇======================//
void __fastcall TForm1::ModeChange(TObject *Sender){
  if(Mode->ItemIndex==0){
    mode=0;
    start->Enabled=true;
    p1->Enabled=true;
    p1shoot->Enabled=true;
    Mode->Enabled=false;
  }
  if(Mode->ItemIndex==1){
    mode=1;
    start->Enabled=true;
    p1->Enabled=true;
    p1shoot->Enabled=true;
    Mode->Enabled=false;
  }
}
//========================開始遊戲======================//
void __fastcall TForm1::startClick(TObject *Sender)
{
  if(mode==0){
    player=new tank(200,200,100);
    tank::impack=player;
    for(int i=0;i<8;i++){
      bn[i]=new brick(i);
      brick::z[i]=bn[i];
    }
    start->Enabled=false;
  }
}
//========================射出子彈======================//
void __fastcall TForm1::p1shootTimer(TObject *Sender)
{
  if(GetAsyncKeyState(32)&0x8000){
      bull=new nomala(p1,player->t->Top+40,player->t->Left,0);
  }
  if(GetAsyncKeyState(76)&0x8000){
      bull=new nomala(p1,player->t2->Top+150,player->t2->Left,1);
  }
}
//---------------------------------------------------------------------------

