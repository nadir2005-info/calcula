                      //---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>

//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:  // ?????? ???????
  TButton *btn3;

  void __fastcall btn1Click(TObject *Sender);
  void __fastcall btnDelClick(TObject *Sender);
  void __fastcall btnCClick(TObject *Sender);
  void __fastcall btnDivClick(TObject *Sender);
  void __fastcall btnEgalClick(TObject *Sender);
  void __fastcall btnSignClick(TObject *Sender);
  void __fastcall btnCeClick(TObject *Sender);
  void __fastcall btnPourcentageClick(TObject *Sender);
  void __fastcall btnPuisClick(TObject *Sender);
  void __fastcall btnRacineClick(TObject *Sender);
  void __fastcall btnFracClick(TObject *Sender);
  void __fastcall btnVirguleClick(TObject *Sender);

private:
  double Number1;
  double Number2;
  double Resultat;
  char Op;

public:
  __fastcall TForm1(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif

