#include <iostream>
using namespace std;

const int MAX = 100;
void nhapMang(int a[], int n);
void xuatMang(int a[], int n);
bool themPhanTu(int a[], int& n, int x, int k);
bool phanTuAm(int a[], int& n, int x);
bool ktNguyenTo(int n);
bool xoaPhanTu(int a[], int& n, int k);
void xoaSNT(int a[], int& n);

int main() {
    int a[MAX], n, x;
    cout << "Nhap so phan tu cua mang : ";
    cin >> n;
    nhapMang(a, n);
    cout << "x = : ";
    cin >> x;
    // cau a
    if (phanTuAm(a, n, x)) {
        cout << "Sau khi them: ";
        xuatMang(a, n);
    }
    else cout << "Khong co phan tu am nao de them (hoac mang da day)!\n";
    //cau b
    cout << endl;
    xoaSNT(a, n);
    cout << "Sau khi xoa so nguyen to: ";
    xuatMang(a, n);
    return 0;
}

void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}
void nhapMang(int a[], int n) {
    for (int i = 0;i < n;i++) cin >> a[i];
}
bool themPhanTu(int a[], int& n, int x, int k) {
    if (n >= MAX || k<0 || k > n) return 0;
    for (int i = n; i > k; i--) a[i] = a[i - 1];
    a[k] = x;
    n++;
    return 1;
}
bool phanTuAm(int a[], int& n, int x) {
    bool daThem = false;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            if (themPhanTu(a, n, x, i + 1)) {
                i++;
                daThem = true;
            }
        }
    }
    return daThem;
}
bool ktNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
bool xoaPhanTu(int a[], int& n, int k) {
    if (n <= 0 || k < 0 || k >= n) return 0;
    for (int i = k; i < n - 1; i++) a[i] = a[i + 1];
    n--;
    return 1;
}
void xoaSNT(int a[], int& n) {
    for (int i = 0; i < n; i++) {
        if (ktNguyenTo(a[i])) {
            xoaPhanTu(a, n, i);
            i--;
        }
    }
}
