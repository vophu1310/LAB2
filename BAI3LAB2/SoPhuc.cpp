#include<iostream>
#include "SoPhuc.h"
using namespace std;

void SoPhuc::Nhap()
{
    cout<<"Nhap phan thuc: ";
    cin>>iThuc;
    cout<<"Nhap phan ao: ";
    cin>>iAo;
}
void SoPhuc::Xuat()
{
    if(iAo>=0)
    {
        cout<<iThuc<<" + "<<iAo<<"i"<<endl;
    }
    else
        cout<<iThuc<<" - "<<-iAo<<"i"<<endl;
}
SoPhuc SoPhuc::Tong(SoPhuc sp)
{
    SoPhuc x;
    x.iThuc=iThuc+sp.iThuc;
    x.iAo=iAo+x.iAo;
    return x;
}
SoPhuc SoPhuc::Hieu(SoPhuc sp)
{
    SoPhuc x;
    x.iThuc=iThuc-sp.iThuc;
    x.iAo=iAo-x.iAo;
    return x;
}
SoPhuc SoPhuc::Tich(SoPhuc sp)
{
    SoPhuc x;
    x.iThuc=iThuc-sp.iThuc;
    x.iAo=iAo-x.iAo;
    return x;
}
SoPhuc SoPhuc::Thuong(SoPhuc sp)
{
    SoPhuc x;
    double MauSo=sp.iThuc*sp.iThuc+sp.iAo*sp.iAo;
    if(MauSo==0)
    {
        cout<<"Loi: Khong the chia cho 0."<<endl;
        return x;
    }
    x.iThuc=(iThuc*x.iThuc + iAo*x.iAo)/MauSo;
    x.iAo=(iAo*x.iThuc - iThuc*x.iAo);
    return x;

}
