//---------------------------------------------------------------------------

#ifndef tankH
#define tankH
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include <ExtCtrls.hpp>
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
        TPanel *p1;
        TButton *start;
        TComboBox *Mode;
        TTimer *p1shoot;
        TPanel *Panel1;
        TLabel *Label1;
        TLabel *Label2;
        TLabel *Label3;
        TLabel *Label4;
        TLabel *Label5;
        TLabel *Label6;
        TLabel *Label7;
        TLabel *Label8;
        TLabel *Label9;
        TLabel *Label10;
        void __fastcall ModeChange(TObject *Sender);
        void __fastcall startClick(TObject *Sender);
        void __fastcall p1shootTimer(TObject *Sender);
private:	// User declarations
public:		// User declarations
        __fastcall TForm1(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
//=======================坦克=====================//
class tank{
  friend class TForm1;
  private:
    int px;                                 //產生位置
    int py;
    int speed;                              //速度
    int bnum[20];                           //子彈數
    int bnum2[20];
    TTimer *tspeed;
    TTimer *life;
    TPanel *box;
    bool moving(TShape *other);
    void __fastcall timert(TObject *sender); //移動ontimer事件
    void __fastcall timerl(TObject *sender); //生命ontimer事件
  public:
    static tank *impack;
    int hp;                                 //血量
    int hp2;
    TImage *t;
    TImage *t2;
    tank(int px,int py,int speed);
    tank();
    ~tank();
};
//======================基底子彈====================//
class bullet{
  friend class TForm1;
  friend class tank;
  protected:
    int mx;
    int my;
    int bd;
    int move;
    TShape *b;
    TPanel *box;
    bool hitbrick(TShape *other);
    bool hittank(TImage *other);
  public:
    bullet(TPanel *p,int mx,int my);
    bullet();
    ~bullet();
};
//======================普通子彈====================//
class nomala:public bullet{
  private:
    int parent;
    TTimer *a;
    void __fastcall timera(TObject *sender);
  public:
    nomala(TPanel *p,int mx,int my,int parent);
    nomala();
    ~nomala();
};
//======================反彈子彈====================//
class reflect:public bullet{
  private:
    int parent;
    int ammo[5];
    TTimer *r;
    void __fastcall timerr(TObject *sender);
  public:
    reflect(TPanel *p,int mx,int my,int parent);
    reflect();
    ~reflect();
};
//======================雷射子彈====================//
class lazer:public bullet{
  private:
    int parent;
    int ammo[5];
    TTimer *l;
    void __fastcall timerl(TObject *sender);
  public:
    lazer(TPanel *p,int mx,int my,int parent);
    lazer();
    ~lazer();
};
//========================磚塊======================//
class brick{
  friend class tank;
  friend class bullet;
  friend class TForm1;
  private:
    int x;
    int y;
    int item;
  public:
    int hp;
    static brick *z[8];
    TShape *b;
    bool hit(TShape *other);
    brick(int i);
    brick();
    ~brick();
};
