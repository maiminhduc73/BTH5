#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void hoanVi(int& a, int& b);
void sapXepTangDan(int a[], int n);
int binarySearch(const int a[], int n, int x, int& dem);
int timTuanTu(const int a[], int n, int x, int& dem);

int main() {
    const int n = 1000;
    int a[n];

    srand(time(0));
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 1000 + 1;
    }
    sapXepTangDan(a, n);
    int x;
    cout << "Nhap so can tim trong mang: ";
    cin >> x;
    int dem = 0;
    int kqNhiPhan = binarySearch(a, n, x, dem);
    if (kqNhiPhan != -1) {
        cout << "Da tim thay " << x << " tai vi tri " << kqNhiPhan
            << " voi " << dem << " lan so sanh.\n";
    }
    else {
        cout << "Khong tim thay " << x
            << " da so sanh " << dem << " lan.\n";
    }

    int demTuanTu = 0;
    int kqTuanTu = timTuanTu(a, n, x, demTuanTu);
    if (kqTuanTu != -1) {
        cout << "Da tim thay " << x << " tai vi tri " << kqTuanTu
            << " voi " << demTuanTu << " lan so sanh.\n";
    }
    else {
        cout << "Khong tim thay " << x
            << " da so sanh " << demTuanTu << " lan.\n";
    }

    return 0;
}

void hoanVi(int& a, int& b) {
    int tmp = a;
    a = b;
    b = tmp;
}

void sapXepTangDan(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) hoanVi(a[i], a[j]);
        }
    }
}

int binarySearch(const int a[], int n, int x, int& dem) {
    dem = 0;
    int l = 0, r = n - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        dem++;
        if (a[mid] == x) {
            return mid;
        }
        else if (a[mid] < x) {
            l = mid + 1;
        }
        else {
            r = mid - 1;
        }
    }
    return -1;
}

int timTuanTu(const int a[], int n, int x, int& dem) {
    dem = 0;
    for (int i = 0; i < n; i++) {
        dem++;
        if (a[i] == x) {
            return i;
        }
    }
    return -1;
}
