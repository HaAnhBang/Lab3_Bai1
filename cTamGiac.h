#ifndef CTAMGIAC_H
#define CTAMGIAC_H


#include <iostream>

class cTamGiac
{
    private:
        float x1 , y1 , x2 , y2 ,x3 , y3;

        float DoDai (float xA ,float yA,float xB, float yB);

    public:

        cTamGiac();

        void Nhap();
        void Xuat();

        float ChuVi();
        float DienTich ();

        void KiemTraLoai();

        void TinhTien (float dx ,  float dy);
        void PhongTo (float k);
        void ThuNho (float k);
        void Quay (float goc);

};


#endif // CTAMGIAC_H
