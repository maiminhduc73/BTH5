#include <iostream>
using namespace std;

const int MAX = 100;
void nhapMang(int a[], int n);
void sapXepTang(int a[], int n); 
void sapXepGiam(int a[], int n); 
void hoanVi(int& a, int& b);
void xuatMang(int a[], int n); 

int main() {
    int a[] = { 1,4,2,7,3 }; 
    int n = sizeof(a) / sizeof(a[0]); 
    sapXepTang(a, n); 
    cout << "Mang tang dan: "; 
    xuatMang(a, n); 
    
    sapXepGiam(a, n);
    cout << "\nMang giam dan: "; 
    xuatMang(a, n); 

    return 0;
}
void sapXepTang(int a[], int n) {
    for (int i = 0;i < n;i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) hoanVi(a[i] , a[j]); 
        }
    }
}
void sapXepGiam(int a[], int n) {
    for (int i = 0;i < n;i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) hoanVi(a[i], a[j]);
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
        cout << a[i] <<" ";
    }
}