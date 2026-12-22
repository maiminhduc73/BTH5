#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int n);
void xuatMang(int a[], int n);
void hoanVi(int& a, int& b);
void tachChanLe(int a[], int n, int chan[], int& nChan, int le[], int& nLe);
void sapXepTang(int a[], int n);
void sapXepGiam(int a[], int n);

int main() {
    int n, nChan, nLe;
    int a[MAX], chan[MAX], le[MAX];

    cin >> n;
    nhapMang(a, n);

    tachChanLe(a, n, chan, nChan, le, nLe); 
    sapXepTang(chan, nChan);              
    sapXepGiam(le, nLe);            s

    // Ghép lại vào mảng a
    int idx = 0;
    for (int i = 0; i < nChan; i++) a[idx++] = chan[i];
    for (int i = 0; i < nLe; i++) a[idx++] = le[i];

    xuatMang(a, n);
    return 0;
}

void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) cin >> a[i];
}

void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}

void hoanVi(int& a, int& b) {
    int tmp = a;
    a = b;
    b = tmp;
}

void tachChanLe(int a[], int n, int chan[], int& nChan, int le[], int& nLe) {
    nChan = 0;
    nLe = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            chan[nChan++] = a[i];
        }
        else {
            le[nLe++] = a[i];
        }
    }
}

void sapXepTang(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) hoanVi(a[i], a[j]);
        }
    }
}

void sapXepGiam(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) hoanVi(a[i], a[j]);
        }
    }
}