#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main()
{
    SoPhuc a,b,kq;
    cout<<"Nhap so phuc thu nhat:\n";
    a.Nhap();
    cout<<"Nhap so phuc thu hai:\n";
    b.Nhap();
    cout<<endl;
    kq=a.Tong(b);
    cout<<"Tong: ";
    kq.Xuat();
    kq=a.Hieu(b);
    cout<<"Hieu: ";
    kq.Xuat();
    kq=a.Tich(b);
    cout<<"Tich: ";
    kq.Xuat();
    kq=a.Thuong(b);
    cout<<"Thuong: ";
    kq.Xuat();

    return 0;


}
