#include <iostream>
using namespace std;

void ktPhanBiet(int a[], int n);
void sapTangDan(int a[], int n);
void hoanVi(int& a, int& b);

int main() {
    int a[] = { 5,3,5,1,3,5,9,1,9 };
    int n = sizeof(a) / sizeof(a[0]);
    sapTangDan(a, n);
    ktPhanBiet(a, n);

    return 0;
}

void ktPhanBiet(int a[], int n) {
    int dem = 1;
    for (int i = 0;i < n - 1;i++) {
        if (a[i] == a[i + 1]) dem++;
        else {
            cout << a[i] << ": " << dem << " lan \n";
            dem = 1;
        }
    }
    cout << a[n - 1] << ": " << dem << " lan \n";
}
void sapTangDan(int a[], int n) {
    for (int i = 0;i < n;i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) hoanVi(a[i], a[j]);
        }
    }
}
void hoanVi(int& a, int& b) {
    int tmp = a;
    a = b;
    b = tmp;
}

