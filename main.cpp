#include "SoPhuc.h"
#include <iostream>
using namespace std;
int main(){
    SoPhuc sp1, sp2, spTong, spHieu, spTich, spThuong;
    cout << "Nhap so phuc thu nhat: " << endl;
    sp1.nhap();
    cout << "Nhap so phuc thu hai: " << endl;
    sp2.nhap();
    cout << "So phuc thu nhat: ";
    sp1.xuat();
    cout << "So phuc thu hai: ";
    sp2.xuat();
    spTong = sp1.Tong(sp2);
    cout << "Tong hai so phuc: ";
    spTong.xuat();
    spHieu = sp1.Hieu(sp2);
    cout << "Hieu hai so phuc: ";
    spHieu.xuat();
    spTich = sp1.Tich(sp2);
    cout << "Tich hai so phuc: ";
    spTich.xuat();
    spThuong = sp1.Thuong(sp2);
    cout << "Thuong hai so phuc: ";
    spThuong.xuat();
     return 0;
}