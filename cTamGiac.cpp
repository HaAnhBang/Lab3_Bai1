#include "cTamGiac.h"

#include <iostream>
#include <cmath>
using namespace std;

// Hàm thiết lập tạo điểm và cho tọa độ các điểm tại gốc
cTamGiac::cTamGiac()
{
    // A (x1, y1)
    // B (x2, y2)
    // C (x3, y3)
    x1 = y1 = x2 = y2 = x3 = y3 = 0;
}

// Hàm tính độ dài giữa hai điểm
float cTamGiac::DoDai(float xA, float yA, float xB, float yB)
{
    return sqrt(pow(xA-xB,2) + pow(yA-yB,2));
}

// Hàm nhập các tọa độ x,y của 3 điểm A, B, C
void cTamGiac::Nhap()
{
    cout << "Nhap A: "; cin >> x1 >> y1;
    cout << "Nhap B: "; cin >> x2 >> y2;
    cout << "Nhap C: "; cin >> x3 >> y3;
}

// Hàm xuất các điểm A, B, C
void cTamGiac::Xuat()
{
    cout << "A(" << x1 << "," << y1 << ")" << endl;
    cout << "B(" << x2 << "," << y2 << ")" << endl;
    cout << "C(" << x3 << "," << y3 << ")";
}

// Hàm tính chu vi tam giác
float cTamGiac::ChuVi()
{
    float AB =DoDai(x1,y1,x2,y2);
    float AC =DoDai(x1,y1,x3,y3);
    float BC =DoDai(x2,y2,x3,y3);

    // Tính chu vi bằng cách cộng 3 độ dài với nhau
    return AB + AC + BC;
}

// Hàm tính diện tích tam giác
float cTamGiac::DienTich()
{
    float AB =DoDai(x1,y1,x2,y2);
    float AC =DoDai(x1,y1,x3,y3);
    float BC =DoDai(x2,y2,x3,y3);
    float p = ChuVi()/2;

    // Sử dụng công thức Heron để tính khi biết độ dài 3 cạnh của tam giác
    return sqrt(p*(p-AB)*(p-AC)*(p-BC));
}

// Hàm kiểm tra loại của tam giác
void cTamGiac::KiemTraLoai()
{
    int thuong = 0; // Tạo biến thuong để nhận biết có phải tam giác thường không

    float AB =DoDai(x1,y1,x2,y2);
    float AC =DoDai(x1,y1,x3,y3);
    float BC =DoDai(x2,y2,x3,y3);

    // 3 cạnh bằng nhau thì là tam giác đều
    if (AB == AC && AC == BC) {cout << "Tam giac deu"; thuong = 1;}

    // Nếu không phải tam giác đều thì kiểm tra 2 cạnh bằng nhau thì là tam giác cân
    else if (AB == AC || AC == BC || AB == BC) {cout << "Tam giac can";thuong = 1;}

    // Nếu không phải tam giác cân thì áp dụng công thức pytago để kiểm tra là tam giác vuông
    else if (pow(AB,2) + pow(AC,2) == pow(BC,2) ||
        pow(AB,2) + pow(BC,2) == pow(AC,2)||
        pow(BC,2) + pow(AC,2) == pow(AB,2) )
        {cout << "Tam giac vuong";thuong = 1;}

    // Nếu thuong vẫn bằng 0 thì sẽ là tam giác thường
    else if (thuong == 0) cout << "Tam giac thuong";
}

// Hàm tịnh tiến tam giác
// Tọa độ x, y điểm 3 điểm A, B, C sẽ công với dx,dy
void cTamGiac::TinhTien(float dx, float dy)
{
    x1 += dx ; y1 += dy;
    x2 += dx ; y2 += dy;
    x3 += dx ; y3 += dy;
}

// Hàm phóng to tam giác theo k lần
// Tọa độ x, y điểm 3 điểm A, B, C sẽ nhân với k
void cTamGiac::PhongTo(float k)
{
    x1 *= k ; y1 *= k;
    x2 *= k ; y2 *= k;
    x3 *= k ; y3 *= k;
}

// Hàm thu nhỏ tam giác theo k lần
// Tọa độ x, y điểm 3 điểm A, B, C sẽ chia với k
void cTamGiac::ThuNho(float k)
{
    x1 /= k ; y1 /= k;
    x2 /= k ; y2 /= k;
    x3 /= k ; y3 /= k;
}

// Hàm quay tam giác theo góc tọa độ O(0, 0)
// Áp dụng công thức vào các điểm A,B,C để quay 3 điểm nên sẽ quay luôn tam giác
void cTamGiac::Quay (float goc)
{
    float rad = (goc / 180) * M_PI;

    x1 = x1*cos(rad) - y1*sin(rad);
    y1 = x1*sin(rad) + y1*cos(rad);

    x2 = x2*cos(rad) - y2*sin(rad);
    y2 = x2*sin(rad) + y2*cos(rad);

    x3 = x3*cos(rad) - y3*sin(rad);
    y3 = x3*sin(rad) + y3*cos(rad);

}
