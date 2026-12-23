#include <iostream>
using namespace std;

const int MAX = 100;
void nhapMang(int a[], int n);
void xuatMang(int a[], int n);
void sapXepTangDanCoDK(int a[], int n);
void hoanVi(int& a, int& b);


int main() {
    int a[MAX], n;
    cout << "Nhap so phan tu ben trong mang: ";
    cin >> n;
    cout << "Nhap mang :";
    nhapMang(a, n);
    sapXepTangDanCoDK(a, n);
    xuatMang(a, n);
    return 0;
}
void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) cin >> a[i];
}
void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}

void sapXepTangDanCoDK(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i; j < n; j++) {
            if (a[i] > 0 && a[j] > 0) {
                if (a[i] > a[j]) hoanVi(a[i], a[j]);
            }
            else continue;
        }
    }
}
void hoanVi(int& a, int& b) {
    int tmp = a;
    a = b;
    b = tmp;
}
