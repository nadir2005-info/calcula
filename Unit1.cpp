//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
#include <math.h>
#pragma package(smart_init)
#pragma resource "*.dfm"

TForm1 *Form1;

//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
  : TForm(Owner)
{
}
//---------------------------------------------------------------------------

// أزرار الأرقام
void __fastcall TForm1::btn1Click(TObject *Sender)
{
    TButton *B = dynamic_cast<TButton*>(Sender);
    if (B != NULL) {
        if (display->Text == "0")
            display->Text = B->Caption;
        else
            display->Text = display->Text + B->Caption;
    }
}
//---------------------------------------------------------------------------

// زر الحذف (DEL)
void __fastcall TForm1::btnDelClick(TObject *Sender)
{
    int s = display->Text.Length();
    display->Text = display->Text.Delete(s, 1);
    if (display->Text == "")
        display->Text = "0";
}
//---------------------------------------------------------------------------

// زر المسح الكامل (C)
void __fastcall TForm1::btnCClick(TObject *Sender)
{
    display->Text = "0";
    Number1 = 0;
    Number2 = 0;
    Resultat = 0;
    Op = '\0';
}
//---------------------------------------------------------------------------

// زر المسح الجزئي (CE)
void __fastcall TForm1::btnCeClick(TObject *Sender)
{
    display->Text = "0";
}
//---------------------------------------------------------------------------

// العمليات (+, -, *, /)
void __fastcall TForm1::btnDivClick(TObject *Sender)
{
    TButton *btn = dynamic_cast<TButton*>(Sender);
    if (btn != NULL) {
        Number1 = display->Text.ToDouble();
        Op = btn->Caption[1]; // أول حرف من الرمز
        display->Text = "0";
    }
}
//---------------------------------------------------------------------------

// زر النسبة المئوية (%)
void __fastcall TForm1::btnPourcentageClick(TObject *Sender)
{
    double val = display->Text.ToDouble();
    val = val / 100.0;
    display->Text = FloatToStr(val);
}
//---------------------------------------------------------------------------

// زر الأس (^)
void __fastcall TForm1::btnPuisClick(TObject *Sender)
{
    Number1 = display->Text.ToDouble();
    Op = '^';
    display->Text = "0";
}
//---------------------------------------------------------------------------

// زر الجذر (√)
void __fastcall TForm1::btnRacineClick(TObject *Sender)
{
    double val = display->Text.ToDouble();
    if (val < 0) {
        ShowMessage("خطأ: لا يمكن حساب الجذر لعدد سالب");
        return;
    }
    display->Text = FloatToStr(sqrt(val));
}
//---------------------------------------------------------------------------

// زر الكسر (1/x)
void __fastcall TForm1::btnFracClick(TObject *Sender)
{
    double val = display->Text.ToDouble();
    if (val == 0) {
        ShowMessage("خطأ: لا يمكن القسمة على صفر");
        return;
    }
    display->Text = FloatToStr(1.0 / val);
}
//---------------------------------------------------------------------------

// زر الفاصلة العشرية (,)
void __fastcall TForm1::btnVirguleClick(TObject *Sender)
{
    if (!display->Text.Pos(",")) {
        display->Text = display->Text + ",";
    }
}
//---------------------------------------------------------------------------

// زر الإشارة (+/-)
void __fastcall TForm1::btnSignClick(TObject *Sender)
{
    double p = display->Text.ToDouble();
    display->Text = FloatToStr(-p);
}
//---------------------------------------------------------------------------

// زر =
void __fastcall TForm1::btnEgalClick(TObject *Sender)
{
    Number2 = display->Text.ToDouble();

    switch (Op) {
        case '+': Resultat = Number1 + Number2; break;
        case '-': Resultat = Number1 - Number2; break;
        case '/':
            if (Number2 == 0) {
                ShowMessage("خطأ: قسمة على صفر");
                return;
            }
            Resultat = Number1 / Number2;
            break;
        case '*': Resultat = Number1 * Number2; break;
        case '^': Resultat = pow(Number1, Number2); break;
        default:
            ShowMessage("عملية غير معروفة");
            return;
    }

    display->Text = FloatToStr(Resultat);
}

