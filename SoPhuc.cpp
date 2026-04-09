#include "SoPhuc.h"
#include <iostream>
using namespace std;
SoPhuc::SoPhuc(){ // ham khoi tao mac dinh cho so phuc 
    iThuc = 0;
    iAo = 0;
};
void SoPhuc::nhap(){ // ham nhap so phuc
    cout<<"Nhap phan thuc: ";
    cin>>iThuc;
    cout<<"Nhap phan ao: ";
    cin>>iAo;
};
void SoPhuc::xuat(){ // ham xuat so phuc
    cout<<"So phuc: "<<iThuc<<" + "<<iAo<<"i"<<endl;
};
SoPhuc SoPhuc::Tong(SoPhuc sp){ // ham cong hai so phuc
    SoPhuc tong;
    tong.iThuc = iThuc + sp.iThuc;
    tong.iAo = iAo + sp.iAo;
    return tong; // tra ve ket qua tong
}; 
SoPhuc SoPhuc::Hieu(SoPhuc sp){ // ham tru hai so phuc
    SoPhuc hieu;
    hieu.iThuc = iThuc - sp.iThuc;
    hieu.iAo = iAo - sp.iAo;
    return hieu; // tra ve ket qua hieu
};
SoPhuc SoPhuc::Tich(SoPhuc sp){ // ham nhan hai so phuc
    SoPhuc tich;
    tich.iThuc = iThuc * sp.iThuc - iAo * sp.iAo;
    tich.iAo = iThuc * sp.iAo + iAo * sp.iThuc;
    return tich; // tra ve ket qua tich
};
SoPhuc SoPhuc::Thuong(SoPhuc sp){ // ham chia hai so phuc
    SoPhuc thuong;
    float mau = sp.iThuc * sp.iThuc + sp.iAo * sp.iAo; // tinh mau so cua phep chia
    if (mau == 0) { // kiem tra xem mau co bang 0 hay khong
        cout << "Khong the chia cho so phuc co phan thuc va phan ao deu bang 0!" << endl;
        // neu mau bang 0 thi khong the chia, tra ve so phuc 0 + 0i
        thuong.iThuc = 0;
        thuong.iAo = 0;
    } else {
        thuong.iThuc = (iThuc * sp.iThuc + iAo * sp.iAo) / mau;
        thuong.iAo = (iAo * sp.iThuc - iThuc * sp.iAo) / mau;
    }
    return thuong; // tra ve ket qua thuong
};
