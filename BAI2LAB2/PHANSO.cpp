#include<iostream>
#include "PHANSO.h"
using namespace std;

int gcd(int a, int b)
{
    while(b!=0)
    {
        int r=a%b;
        a=b;
        b=r;
    }
    return a;
}
void PhanSo::Nhap()
{
    cout<<"Nhap tu: ";
    cin>>iTu;
    do{
        cout<<"Nhap mau(khac 0): ";
        cin>>iMau;
    }while(iMau==0);
}
void PhanSo::Xuat()
{
    cout<<iTu<<"/"<<iMau;
}
void PhanSo::RutGon()
{
    int x=gcd(iTu,iMau);
    iTu/=x;
    iMau/=x;
    if(iMau<0)
    {
        iMau=-iMau;
        iTu=-iTu;
    }
}
PhanSo PhanSo::Tong(PhanSo ps)
{
    PhanSo x;
    x.iTu=iTu*ps.iMau+ps.iTu*iMau;
    x.iMau=iMau*ps.iMau;
    x.RutGon();
    return x;
}
PhanSo PhanSo::Hieu(PhanSo ps)
{
    PhanSo x;
    x.iTu=iTu*ps.iMau-ps.iTu*iMau;
    x.iMau=iMau*ps.iMau;
    x.RutGon();
    return x;
}
PhanSo PhanSo::Tich(PhanSo ps)
{
    PhanSo x;
    x.iTu=iTu*ps.iTu;
    x.iMau=iMau*ps.iMau;
    x.RutGon();
    return x;
}

PhanSo PhanSo::Thuong(PhanSo ps)
{
    PhanSo x;
    x.iTu=iTu*ps.iMau;
    x.iMau=iMau*ps.iTu;
    x.RutGon();
    return x;
}

int PhanSo::SoSanh(PhanSo ps)
{
    int left=iTu*ps.iMau;
    int right=ps.iTu*iMau;
    if(left>right) return 1;
    if(left==right) return 0;
    else return -1;
}


