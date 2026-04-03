#include<iostream>
#include "NgayThangNam.h"
using namespace std;

void NgayThangNam::Nhap(){
  do
  {
      do{
        cout<<"Nhap ngay(1-31): ";
        cin>>iNgay;
    }while(iNgay<=0 || iNgay > 31);
    do{
        cout<<"Nhap thang(1-12): ";
        cin>>iThang;
    }while(iThang<=0 || iThang >12);
    do{
        cout<<"Nhap nam(lon hon 0): ";
        cin>>iNam;
    }while(iNam<=0);
    if(!NgayHopLe(iNgay,iThang,iNam))
    {
        cout<<"Ngay khong hop le(Vi du: 29/02/2025).Vui long nhap lai!\n";
    }
  }while(!NgayHopLe(iNgay,iThang,iNam));



}

void NgayThangNam::Xuat(){

    cout<<iNgay<<"/"<<iThang<<"/"<<iNam;
    cout<<endl;

}

bool NgayThangNam::NgayHopLe(int d, int m, int y)
{
    if(y<1) return false;
    if(m<1 || m>12) return false;
    if(d<1 || d>SoNgayTrongThang(m,y))
        return false;
    return true;
}
bool NgayThangNam::LaNamNhuan(int n)
{
    if(n%400==0 || n%4==0 && n%100!=0)
        return true;
    return false;
}

int NgayThangNam::SoNgayTrongThang(int t, int n)
{
    switch(t)
    {
    case 4: case 6: case 9: case 11:
        return 30;
    case 2: return LaNamNhuan(n)?29:28;
    default:
        return 31;
    }
}

void NgayThangNam::NgayThangNamTiepTheo()
{
    if(iNgay<SoNgayTrongThang(iThang, iNam))
    {
        iNgay++;
    }
    else
    {
      iNgay=1;
      if(iThang<12)
      {
          iThang++;
      }
      else{
        iThang=1;
        iNam++;
      }

    }
    cout<<"Ngay tiep theo la: "<<iNgay<<"/"<<iThang<<"/"<<iNam;

}



