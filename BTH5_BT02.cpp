#include <iostream>
using namespace std;

const int MAX = 100;
void nhapMang(int a[], int n);
void selectionSort(int a[], int n);
void bubleSort(int a[], int n);
void hoanVi(int& a, int& b);
void xuatMang(int a[], int n);

int main() {
    int a[] = { 4 , 6 ,8 , 1, 3 , 2 , 9 };
    int n = sizeof(a) / sizeof(a[0]);
    selectionSort(a, n);
    cout << "Sap xep chon :";
    xuatMang(a, n);

    return 0;
}
void selectionSort(int a[], int n) {
    int minV, tmp;
    for (int i = 0, i < n - 1; i++) {
        minV = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minV]) minV = j;
        }
        hoanVi(a[j], a[minV]);
    }
}
void bubleSort(int a[], int n) {
    for (int i = (n - i); i < n; i++) {
        for (int j = 1; j <= i; j++) {
            if (a[j - 1] > a[j]) hoanVi(a[j - 1], a[j]);
        }
    }
}
void hoanVi(int& a, int& b) {
    int tmp = a;
    a = b;
    b = tmp;
}
void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}

