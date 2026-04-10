#include <iostream>
#include "PhanSo.h"
using namespace std;

// Hàm tìm UCLN
int UCLN(int a, int b) {
    if (b == 0) return a;
    return UCLN(b, a % b);
}
// Phương thức Nhập phân số
void PhanSo::Nhap() {
    cout << "Nhap tu: ";
    cin >> iTu;
    do {
        cout << "Nhap mau (khac 0): ";
        cin >> iMau;
    } while (iMau == 0); // Bắt buộc người dùng nhập mẫu số khác 0
}
// Phương thức Xuất phân số theo định dạng Tu/Mau
void PhanSo::Xuat() {
    cout << iTu << "/" << iMau;
}
// Phương thức Rút gọn phân số
void PhanSo::RutGon() {
    // Tìm UCLN của trị tuyệt đối tử và mẫu để tránh sai sót với số âm
    int ucln = UCLN(abs(iTu), abs(iMau));
    iTu /= ucln;
    iMau /= ucln;

    // Đưa dấu về tử
    if (iMau < 0) {
        iTu = -iTu;
        iMau = -iMau;
    }
}
// Tính tổng: (a/b) + (c/d) = (ad + bc) / bd
PhanSo PhanSo::Tong(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau + ps.iTu * iMau;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}
// Tính hiệu: (a/b) - (c/d) = (ad - bc) / bd
PhanSo PhanSo::Hieu(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau - ps.iTu * iMau;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

// Tính tích: (a/b) * (c/d) = (a*c) / (b*d)
PhanSo PhanSo::Tich(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iTu;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}
// Tính thương: (a/b) / (c/d) = (a*d) / (b*c)
PhanSo PhanSo::Thuong(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau;
    kq.iMau = iMau * ps.iTu;
    kq.RutGon();
    return kq;
}
// So sánh hai phân số bằng cách quy đồng tử số (nhân chéo)
// Trả về 1 nếu A > B, 0 nếu A = B, -1 nếu A < B
int PhanSo::SoSanh(PhanSo ps) {
    int left = iTu * ps.iMau;
    int right = ps.iTu * iMau;

    if (left > right) return 1;
    if (left == right) return 0;
    return -1;
}
