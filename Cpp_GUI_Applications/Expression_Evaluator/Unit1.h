//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
#include <Menus.hpp>
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
        TPanel *Panel1;
        TTimer *LbTimer;
        TTimer *Timer1;
        TMainMenu *MainMenu1;
        TMenuItem *N1;
        TMenuItem *N2;
        TMenuItem *N3;
        TPanel *Panel2;
        TScrollBar *sb1;
        TScrollBar *sb2;
        TLabel *Label1;
        TLabel *Label2;
        TLabel *Label3;
        TLabel *Label4;
        TPanel *Panel3;
        TComboBox *ComboBox1;
        TComboBox *cb2;
        TCheckBox *CheckBox1;
        TLabel *Label5;
        TLabel *Label6;
        TScrollBar *sb3;
        TCheckBox *CheckBox2;
        TScrollBar *sb4;
        TLabel *Label7;
        TLabel *Label8;
        void __fastcall LbTimerTimer(TObject *Sender);
        void __fastcall N2Click(TObject *Sender);
        void __fastcall N3Click(TObject *Sender);
        void __fastcall Timer1Timer(TObject *Sender);
        void __fastcall ComboBox1Change(TObject *Sender);
        void __fastcall sb1Change(TObject *Sender);
        void __fastcall sb2Change(TObject *Sender);
        void __fastcall cb2Change(TObject *Sender);
        void __fastcall sb3Change(TObject *Sender);
        void __fastcall sb4Change(TObject *Sender);
private:	// User declarations
public:		// User declarations
        __fastcall TForm1(TComponent* Owner);
};
class ball //球類別
{
  friend class TForm1;
  friend class block;
  friend class qber;
  public:
     ball();
     ball(TPanel *Pa,TLabel *Lb,int,int,int,int);
     ~ball();
     int fire;//火力
     static int bn;//球數量
     static ball *bgp[100];//球類別陣列
  private:
    TShape *b;
    TTimer *bt;
    int db;//第幾個
    int dw;int dh;//邊界
    int dx;int dy;//移動
    bool blboom(TShape *t);//碰撞偵測
    void __fastcall bltimer(TObject *Sender);
};
class block  //擋板類別
{
  friend class TForm1;
  public:
     block();
     block(TPanel *Pa,int,int,int);
     ~block();
     int cb;//第幾個
     int broke;//血量
     static int point;//目前分數
     static block *blo[2];//擋板類別陣列
  private:
    TLabel *l;
    TTimer *lt;
    bool bkboom(TShape *t);//碰撞偵測
    void __fastcall bktimer(TObject *Sender);

};
class qber  //磚塊類別
{
  friend class TForm1;
  public:
    qber();
    qber(TPanel *Pa,int,bool);
    ~qber();
    int cq;//第幾個
    int blood;
    int dw;int dh;//邊界
    int dx;int dy;//移動
    bool wave;//是否需要移動
    float ela;//彈性
    static int qc;//磚塊數量
    static qber *qd[101];//磚塊類別陣列
  private:
    TLabel *q;
    TTimer *qt;
    bool qboom(TShape *t);//碰撞偵測
    void __fastcall qtimer(TObject *Sender);
};
class money  //金幣類別
{
  friend class TForm1;
  friend class block;
  friend class qber;
  public:
    money();
    money(TPanel *Pa,TLabel *Tb,int);
    ~money();
    int point;//金幣可獲得分數
    static money *mp[100];//金幣類別陣列
  private:
    TShape *m;
    TTimer *mt;
    int cm;//第幾個
    int dm;//邊界
    int dy;//移動距離
    void __fastcall mtimer(TObject *Sender);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
