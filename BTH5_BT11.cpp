#include <iostream>
using namespace std;

const int MAX = 100;
void nhapMang(int a[], int n);
void xuatMang(int a[], int n);
void tronMang(int a[], int b[], int c[], int na, int nb);

int main() {
    int a[MAX], b[MAX], c[2 * MAX], na, nb, nc;
    cout << "Nhap so luong phan tu mang a: ";
    cin >> na;
    cout << "Nhap mang a: ";
    nhapMang(a, na);
    cout << "\nNhap so luong phan tu mang b: ";
    cin >> nb;
    cout << "Nhap mang b: ";
    nhapMang(b, nb);
    nc = na + nb;
    tronMang(a, b, c, na, nb);
    cout << "Xuat mang c da duoc tron : \n";
    xuatMang(c, nc);
    return 0;
}
void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}
void nhapMang(int a[], int n) {
    for (int i = 0;i < n;i++) cin >> a[i];
}
void tronMang(int a[], int b[], int c[], int na, int nb) {
    int i = 0, j = 0, k = 0;
    while (i < na && j < nb) c[k++] = (a[i] < b[j]) ? a[i++] : b[j++];
    while (i < na || j < nb) c[k++] = (i < na) ? a[i++] : b[j++];
}
