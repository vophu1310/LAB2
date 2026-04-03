#ifndef NGAYTHANGNAM_
#define NGAYTHANGNAM_


class NgayThangNam
{
private:
    int iNgay;
    int iThang;
    int iNam;

    bool LaNamNhuan(int n);
    bool NgayHopLe(int d, int m, int y);
    int SoNgayTrongThang(int t, int n);

public:
    void Nhap();
    void Xuat();
    void NgayThangNamTiepTheo();





};
#endif


