#include <iostream>

using namespace std;
const int MAX = 100;

void nhapMang(int a[], int& n);
void xuatMang(const int a[], int n);
void themCuoi(int a[], int& n, int x);
void xoaCuoi(int a[], int& n);

int main() {
    int a[MAX], n, x;
    nhapMang(a, n);
    cout << "Nhap gia tri x can them vao cuoi: ";
    cin >> x;
    themCuoi(a, n, x);
    cout << "Sau them so cuoi cung: ";
    xuatMang(a, n);

    xoaCuoi(a, n);
    cout << "Sau khi xoa phan tu cuoi cung: ";
    xuatMang(a, n);

    return 0;
}

void nhapMang(int a[], int& n) {
    do {
        cout << "Nhap so phan tu n (1.." << MAX << "): ";
        cin >> n;
        if (n < 1 || n > MAX)  cout << "Gia tri n khong hop le, nhap lai!\n";
    } while (n < 1 || n > MAX);

    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

void xuatMang(const int a[], int n) {
    if (n == 0) {
        cout << "Mang rong\n";
        return;
    }
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << "\n";
}

void themCuoi(int a[], int& n, int x) {
    if (n >= MAX) {
        cout << "Mang da day (toi da " << MAX << " phan tu)!\n";
        return;
    }
    a[n] = x;
    n++;
}

void xoaCuoi(int a[], int& n) {
    if (n <= 0) {
        cout << "Mang da rong, khong xoa nua!\n";
        return;
    }
    n--;
}