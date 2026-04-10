#include <iostream>
#include "PhanSo.h"
using namespace std;

int main() {
    // Khởi tạo đối tượng
    PhanSo a, b; // Tạo hai đối tượng phân số a và b
    // Nhập dữ liệu
    cout << "Nhap phan so A:\n";
    a.Nhap();// Gọi phương thức Nhap() của đối tượng a

    cout << "Nhap phan so B:\n";
    b.Nhap();// Gọi phương thức Nhap() của đối tượng b
    // Xử lý và xuất phân số ban đầu
    cout << "\nPhan so A: ";
    a.RutGon();// Tối giản phân số a trước khi xuất
    a.Xuat();// Hiển thị phân số a ra màn hình

    cout << "\nPhan so B: ";
    b.RutGon();// Tối giản phân số b trước khi xuất
    b.Xuat();// Hiển thị phân số b ra màn hình

    // Tính toán
    PhanSo tong = a.Tong(b);
    PhanSo hieu = a.Hieu(b);
    PhanSo tich = a.Tich(b);
    PhanSo thuong = a.Thuong(b);

    cout << "\n\nTong: ";
    tong.Xuat();

    cout << "\nHieu: ";
    hieu.Xuat();

    cout << "\nTich: ";
    tich.Xuat();

    cout << "\nThuong: ";
    thuong.Xuat();

    // Phương thức SoSanh trả về số nguyên (thông thường: 1 là lớn hơn, 0     là bằng, -1 là nhỏ hơn)
    int cmp = a.SoSanh(b);
    if (cmp == 1)
        cout << "\nA > B";
    else if (cmp == 0)
        cout << "\nA = B";
    else
        cout << "\nA < B";

    return 0;
}
