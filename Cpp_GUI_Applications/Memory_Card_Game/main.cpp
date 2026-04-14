//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "main.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TImage *Im[72],*dbIm[40];
int sno=0,pno,dbno=0,start=0,time1=0;
int stt=0;

//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ComboBox1Change(TObject *Sender)
{
  int n=ComboBox1->ItemIndex+1,idx;
 int w=60,h=60;
  pno=0;
  Form1->Caption="進行中";
  for(int i=0;i<36;i++)
    if(Im[i]==NULL)
      break;
    else{ delete Im[i]; Im[i]=NULL;}
  n*=2;
  Panel1->Width=(5+w)*n;
  Panel1->Height=(5+h)*n;
  Panel2->Width=(5+w)*n;
  Panel2->Height=(5+h)*n;
  int tg=random(dbno);
  for(int i=0;i<n*n;i++){
    Im[i]=new TImage(Panel1);
    Im[i]->Parent=Panel1;
    Im[i]->Width=w;
    Im[i]->Height=h;
    Im[i]->Left=(5+Im[i]->Width)*(i%n);
    Im[i]->Top=(5+Im[i]->Height)*(i/n);
    Im[i]->Stretch=true;
    if(i%2==0) tg=random(dbno);
    Im[i]->Tag=tg;
    Im[i]->OnClick=ImClick;
    Im[i]->Picture=Image1->Picture;
  }
  for(int i=0;i<n*n;i++){
    Im[i+36]=new TImage(Panel2);
    Im[i+36]->Parent=Panel2;
    Im[i+36]->Width=w;
    Im[i+36]->Height=h;
    Im[i+36]->Left=(5+Im[i]->Width)*(i%n);
    Im[i+36]->Top=(5+Im[i]->Height)*(i/n);
    Im[i+36]->Stretch=true;
    if(i%2==0) tg=random(dbno);
    Im[i+36]->Tag=Im[i]->Tag;
    Im[i+36]->OnClick=ImClick;
    Im[i+36]->Picture=Image1->Picture;
  }
  for(int i=0;i<1000;i++){
    int idx1,idx2;
    idx1=random(n*n-1);
    idx2=random(n*n-1);
    idx=Im[idx1]->Tag;
    Im[idx1]->Tag=Im[idx2]->Tag;
    Im[idx2]->Tag=idx;
  }        
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
  if(dbno>39) return;
   if(OpenPictureDialog1->Execute()){
     dbIm[dbno]=new TImage(Panel3);
     dbIm[dbno]->Stretch=true;
     dbIm[dbno]->Parent=Panel3;
     dbIm[dbno]->OnClick=dbImClick;
     dbIm[dbno]->Height=Panel3->Height/2;
     dbIm[dbno]->Width=dbIm[dbno]->Height;
     dbIm[dbno]->Left=dbIm[dbno]->Width*(dbno%20);
     dbIm[dbno]->Top=dbIm[dbno]->Height*(dbno/20);
     dbIm[dbno]->Tag=dbno;
     dbIm[dbno]->Picture->LoadFromFile(OpenPictureDialog1->FileName);
     dbno++;
  }        
}
//---------------------------------------------------------------------------
void __fastcall TForm1::dbImClick(TObject *Sender)
{
  TImage *Image=(TImage *)Sender;
   int id=Image->Tag;
   for(int i=id;i<dbno-1;i++)
     dbIm[i]->Picture=dbIm[i+1]->Picture;
   dbno--;
   delete dbIm[dbno];
   dbIm[dbno]=NULL;        
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ImClick(TObject *Sender)
{
  int x;
   static TImage *bt1,*bt2;
   if(((TButton *)Sender)->Tag<0)
     return;
   if(sno%2==0){
     bt1=(TImage *)Sender;
     bt1->Picture=dbIm[bt1->Tag]->Picture;
     bt1->Tag=-bt1->Tag;
     bt1->Enabled=false;
     sno++;
   }else{
     bt2=(TImage *)Sender;
     bt2->Picture=dbIm[bt2->Tag]->Picture;
     bt2->Refresh();
     bt2->Tag=-bt2->Tag;
     bt2->Enabled=false;
     sno++;
     if(bt1->Tag!=bt2->Tag){
       Sleep(500);
       bt1->Tag=-bt1->Tag;
       bt2->Tag=-bt2->Tag;
       bt1->Picture=Image1->Picture;
       bt2->Picture=Image1->Picture;
       bt1->Enabled=true;
       bt2->Enabled=true;
       sno-=2;
     }
   }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::timer1Timer(TObject *Sender)
{
  time1--;
  if(ComboBox2->ItemIndex==0){
    Label3->Caption="時間無限";
  }else{
    if(time1>=0){
    Label3->Caption=time1;
    }
    if(time1==0){
    ShowMessage("時間到了,結束遊戲");
    timer1->Enabled=false;
    Panel1->Enabled=false;
    Panel2->Enabled=false;
    Button1->Enabled=true;
    }
  }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
  time1=ComboBox2->ItemIndex*5;
  timer1->Enabled=true;
  if(stt==0){           //開始和重玩時控制介面開關
  timer1->Enabled=true;
  Panel1->Enabled=true;
  Panel2->Enabled=true;
  Panel3->Enabled=false;
  ComboBox1->Enabled=false;
  ComboBox2->Enabled=false;
  Button1->Enabled=false;
  stt=1;
  }else{
  ComboBox1->Enabled=true;
  ComboBox2->Enabled=true;
  Panel1->Enabled=false;
  Panel2->Enabled=false;
  Panel3->Enabled=true;
  stt=0;
  }
}
//---------------------------------------------------------------------------
