//---------------------------------------------------------------------------
#ifndef mainH
#define mainH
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
        TPanel *Panel1;
        TButton *plus;
        TButton *minus;
        TButton *times;
        TButton *divide;
        TButton *left;
        TButton *right;
        TButton *power;
        TButton *one;
        TButton *four;
        TButton *seven;
        TButton *eight;
        TButton *five;
        TButton *two;
        TButton *nine;
        TButton *six;
        TButton *three;
        TButton *zero;
        TButton *equal;
        TButton *clear;
        TTimer *Timer1;
        TPanel *Panel2;
        TLabel *result;
        TLabel *postfix;
        TLabel *prefix;
        TLabel *formula;
        TLabel *operand;
        TLabel *opestack;
        void __fastcall zeroClick(TObject *Sender);
        void __fastcall oneClick(TObject *Sender);
        void __fastcall twoClick(TObject *Sender);
        void __fastcall threeClick(TObject *Sender);
        void __fastcall fourClick(TObject *Sender);
        void __fastcall fiveClick(TObject *Sender);
        void __fastcall sixClick(TObject *Sender);
        void __fastcall sevenClick(TObject *Sender);
        void __fastcall eightClick(TObject *Sender);
        void __fastcall nineClick(TObject *Sender);
        void __fastcall plusClick(TObject *Sender);
        void __fastcall minusClick(TObject *Sender);
        void __fastcall timesClick(TObject *Sender);
        void __fastcall divideClick(TObject *Sender);
        void __fastcall equalClick(TObject *Sender);
        void __fastcall leftClick(TObject *Sender);
        void __fastcall rightClick(TObject *Sender);
        void __fastcall powerClick(TObject *Sender);
        void __fastcall ClearcomClick(TObject *Sender);
        void __fastcall Timer1Timer(TObject *Sender);
private:	// User declarations
public:		// User declarations
        __fastcall TForm1(TComponent* Owner);
};
class com
{
  private:
    int num[50];
    int front;//處理十位數以上

    char ope[50];
    int top;//處理運算子

    int realNum[50];//可被運算
    int numCount;

    int many;//紀錄字串
    int forcount;
    int postcount;
    int precount;
    int randcount;

    AnsiString forShow;//顯示輸出
    AnsiString endShow;//顯示輸出
    AnsiString postShow;//顯示後序輸出
    AnsiString preShow;//顯示前序輸出
    AnsiString operandShow;//顯示運算元
    AnsiString operatorShow;//顯示運算子

    int compare(char,char);//比較優先序
    int dight(int);
    void numToReal();
    void turnope();
    void compute(char);//運算
  public:
    void prefix();
    void putC();
    void allPrint();//按下等於時
    void enqNum(int);
    void pushOpe(char);
    int returnAns();
    AnsiString returnforShow();//顯示輸出
    AnsiString returnendShow();//顯示輸出
    AnsiString returnpostShow();//顯示後序輸出
    AnsiString returnpreShow();//顯示前序輸出
    AnsiString returnoperandShow();//顯示運算元
    AnsiString returnoperatorShow();//顯示運算子
    com();
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
