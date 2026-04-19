#include <iostream>
#include "cTamGiac.h"
using namespace std;

int main()
{
    cTamGiac tg;

    // Nhập tọa độ cho 3 điểm
    tg.Nhap();
    cout <<endl;

    // Kiểm tra 3 điểm có thẳng không để tiếp tục tính toán
    // Nếu 3 điểm thẳng hàng sẽ kết thúc chương trình
    if (tg.DienTich() == 0) {cout <<"Ba diem thang hang , khong phai tam giac."; return 0;}
    cout << "Tam giac:" << endl;
    tg.Xuat();
    cout << endl;

    // Tính chu vi
    cout << "\nChu vi " << tg.ChuVi() << endl;
    cout << endl;

    // Tính diện tích
    cout << "Dien tich: " << tg.DienTich() << endl;
    cout << endl;

    // Kiểm tra loại tam giác
    cout << "Day la tam giac: ";tg.KiemTraLoai();
    cout << endl;

    // Nhập dx ,dy để tịnh tiến tam giác
    float dx,dy;
    cout << "Nhap dx,dy de tinh tien:";
    cin >> dx >> dy;
    cout << "Tinh tien (" << dx << "," <<dy << ")" <<endl;
    tg.TinhTien(dx,dy);
    tg.Xuat();
    cout << endl;

    // Nhập góc để quay tam giác
    float goc;
    cout << "\nNhap goc can quay:"; cin >> goc;
    tg.Quay(goc);
    tg.Xuat();
    cout << endl;


    // Nhập số lần cần phóng to tam giác
    float to;
    cout << "\nNhap so lan muon phong to:"; cin >> to;
    tg.PhongTo(to);
    tg.Xuat();
    cout << endl;

    // Nhập số lần cần thu nhỏ tam giác
    float nho;
    cout << "\nNhap so lan muon thu nho:"; cin >> nho;
    tg.ThuNho(nho);
    tg.Xuat();


return 0;
}
