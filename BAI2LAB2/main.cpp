#include<iostream>
#include "PHANSO.h"
using namespace std;
int main()
{
    PhanSo a,b;
    cout<<"Nhap phan so a: \n";
    a.Nhap();
    cout<<"Nhap phan so b: \n";
    b.Nhap();
    cout<<"\nPhan so a: ";
    a.RutGon();
    a.Xuat();
    cout<<"\nPhan so b: ";
    b.RutGon();
    b.Xuat();
    PhanSo tong=a.Tong(b);
    PhanSo hieu=a.Hieu(b);
    PhanSo tich=a.Tich(b);
    PhanSo thuong=a.Thuong(b);
    cout<<"\nTong: ";
    tong.Xuat();
    cout<<"\nHieu: ";
    hieu.Xuat();
    cout<<"\nTich: ";
    tich.Xuat();
    cout<<"\nThuong: ";
    thuong.Xuat();
    int x=a.SoSanh(b);
    if(x==1) cout<<"\nPhan so a lon hon phan so b";
    else if(x==0) cout<<"\nPhan so a bang phan so b";
    else cout<<"\nPhan so a be hon phan so b:";
    return 0;
}
