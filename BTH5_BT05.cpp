#include <iostream>
using namespace std;

const int MAX = 100;
void chenPhanTu(int a[], int& n, int p);
void xuatMang(int a[], int n);

int main() {
    int a[] = { 1,3,5,7,9 };
    int n = sizeof(a) / sizeof(a[0]);
    int p;
    cout << "Nhap vao so can chen: ";
    cin >> p;
    chenPhanTu(a, n, p);
    xuatMang(a, n);

    return 0;
}

void chenPhanTu(int a[], int& n, int p) {
    int vitri = 0;
    for (int i = 0;i < n;i++) {
        if (p >= a[i]) vitri = i + 1;
    }
    for (int i = n;i > vitri; i--) {
        a[i] = a[i - 1];
    }
    a[vitri] = p;
    n++;
}
void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}
