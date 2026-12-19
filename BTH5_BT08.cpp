#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int n);
void xuatMang(int a[], int n);
bool themPhanTu(int a[], int& n, int x, int k);
bool xoaPhanTu(int a[], int& n, int k);
void menu(int a[], int& n);

int main() {
    int a[MAX], n;
    do {
        cout << "Nhap so luong phan tu cua mang (0 - " << MAX << "): ";
        cin >> n;
        if (n < 0 || n > MAX) cout << "So luong khong hop le! Vui long nhap lai.\n";
    } while (n < 0 || n > MAX);

    cout << "Nhap cac phan tu cua mang: ";
    nhapMang(a, n);
    menu(a, n);

    return 0;
}

void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) cin >> a[i];
}

void xuatMang(int a[], int n) {
    if (n == 0) {
        cout << "Mang rong\n";
        return;
    }
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

bool themPhanTu(int a[], int& n, int x, int k) {
    if (n >= MAX || k < 0 || k > n) return 0;
    for (int i = n; i > k; i--) a[i] = a[i - 1];
    a[k] = x;
    n++;
    return 1;
}

bool xoaPhanTu(int a[], int& n, int k) {
    if (n <= 0 || k < 0 || k >= n) return 0;
    for (int i = k; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;
    return 1;
}

void menu(int a[], int& n) {
    int c, x, k;
    do {
        cout << "\n--- MENU ---\n"
            << "1. Them vao dau\n"
            << "2. Them vao cuoi\n"
            << "3. Them vao vi tri k\n"
            << "4. Xoa phan tu dau\n"
            << "5. Xoa phan tu cuoi\n"
            << "6. Xoa phan tu vi tri k\n"
            << "0. Thoat\n";
        cin >> c;
        switch (c) {
        case 1:
            cout << "Nhap so muon them: ";
            cin >> x;
            if (themPhanTu(a, n, x, 0)) {
                cout << "Mang hien tai: ";
                xuatMang(a, n);
            }
            else cout << "Khong the them (mang da day)!\n";
            break;

        case 2:
            cout << "Nhap so muon them: ";
            cin >> x;
            if (themPhanTu(a, n, x, n)) {
                cout << "Mang hien tai: ";
                xuatMang(a, n);
            }
            else cout << "Khong the them (mang da day)!\n";
            break;

        case 3:
            cout << "Nhap so muon them: ";
            cin >> x;
            cout << "Nhap vi tri can them (0 - " << n << "): ";
            cin >> k;
            if (themPhanTu(a, n, x, k)) {
                cout << "Mang hien tai: ";
                xuatMang(a, n);
            }
            else cout << "Khong the them (vi tri khong hop le hoac mang day)!\n";
            break;

        case 4:
            if (xoaPhanTu(a, n, 0)) {
                cout << "Mang hien tai: ";
                xuatMang(a, n);
            }
            else cout << "Khong the xoa (mang rong)!\n";
            break;

        case 5:
            if (xoaPhanTu(a, n, n - 1)) {
                cout << "Mang hien tai: ";
                xuatMang(a, n);
            }
            else  cout << "Khong the xoa (mang rong)!\n";
            break;

        case 6:
            cout << "Nhap vi tri can xoa (0 - " << n - 1 << "): ";
            cin >> k;
            if (xoaPhanTu(a, n, k)) {
                cout << "Mang hien tai: ";
                xuatMang(a, n);
            }
            else  cout << "Khong the xoa (vi tri khong hop le hoac mang rong)!\n";
            break;

        case 0:
            cout << "Da thoat chuong trinh!\n";
            break;

        default:
            cout << "Lua chon khong hop le! Vui long nhap lai.\n";
        }
    } while (c != 0);
}
