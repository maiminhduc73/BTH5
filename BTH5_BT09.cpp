#include <iostream>
using namespace std;

const int MAX = 100;
void nhapMang(int a[], int n);
bool xoaPhanTuDauTien(int a[], int& n, int x);
bool xoaPhanTu(int a[], int &n, int k);
void xuatMang(int a[], int n);
void xoaTatCa(int a[], int& n, int x);
void xoaPhanTuTrung(int a[], int& n);

int main() {
    int a[MAX], n, x;
    cout << "Nhap so luong phan tu cua mang: ";
    cin >> n;
    cout << "Nhap mang : ";
    nhapMang(a, n);
    cout << "Nhap gia tri x ";
    cin >> x;

    cout << "\nXoa phan tu dau tien theo gia tri x \n";
    if (!xoaPhanTuDauTien(a, n, x)) cout << "Khong tim thay x trong mang";
    else xoaPhanTu(a, n, x);
    xuatMang(a, n);

    //cau b
    cout << "\nXoa tat ca gia tri x b\n";
    xoaTatCa(a, n, x);
    xuatMang(a, n);

    //cau c
    cout << "\nXoa phan tu trung\n";
    xoaPhanTuTrung(a, n);
    xuatMang(a, n);

    return 0;
}
void nhapMang(int a[], int n) {
    for (int i = 0;i < n;i++) cin >> a[i];
}
bool xoaPhanTu(int a[], int& n, int k) {
    if (n <= 0 || k < 0 || k >= n) return 0;
    for (int i = k; i < n - 1; i++) a[i] = a[i + 1];
    n--;
    return 1;
}
bool xoaPhanTuDauTien(int a[], int& n, int x) {
    for (int i = 0; i < n; i++) {
        if (a[i] == x) return xoaPhanTu(a, n, i);
    }
    return 0;
}
void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}
void xoaTatCa(int a[], int &n, int x) {
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            xoaPhanTu(a, n, i);
            i--;
        }
    }
}
void xoaPhanTuTrung(int a[], int& n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                xoaPhanTu(a, n, j);
                i--;
            }
        }
    }
}

