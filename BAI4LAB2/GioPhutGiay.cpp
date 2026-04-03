#include <iostream>
#include "GioPhutGiay.h"
using namespace std;

void GioPhutGiay::Nhap() {
    do {
        cout << "Nhap gio (0-23): "; cin >> iGio;
        cout << "Nhap phut (0-59): "; cin >> iPhut;
        cout << "Nhap giay (0-59): "; cin >> iGiay;
        if (iGio < 0 || iGio > 23 || iPhut < 0 || iPhut > 59 || iGiay < 0 || iGiay > 59) {
            cout << "Thoi gian khong hop le, nhap lai!" << endl;
        }
    } while (iGio < 0 || iGio > 23 || iPhut < 0 || iPhut > 59 || iGiay < 0 || iGiay > 59);
}
void GioPhutGiay::Xuat()
{
    cout<<"Gio hien tai la: ";
    cout<<iGio<<" gio "<<iPhut<<" phut "<<iGiay<<" giay "<<endl;
}
void GioPhutGiay::TinhCongThemMotGiay() {
    iGiay++;

    if (iGiay >= 60) {
        iGiay = 0;
        iPhut++;
        if (iPhut >= 60) {
            iPhut = 0;
            iGio++;
            if (iGio >= 24) {
                iGio = 0;
            }
        }
    }

    cout << "Gio tiep theo la: ";
    cout << iGio << " gio " << iPhut << " phut " << iGiay << " giay " << endl;
}



