#include <iostream>

using namespace std;

void nhapMang(double diem[], int& n);
void sapXepGiamDan(double diem[], int n);
void xuatKetQua(double diem[], int n);
void hoanVi(double &a, double &b);

int main() {
    int n;
    double diem[100];

    nhapMang(diem, n);
    sapXepGiamDan(diem, n);
    xuatKetQua(diem, n);

    return 0;
}

void nhapMang(double diem[], int& n) {
    do {
        cout << "Nhap so luong sinh vien (3 <= n <= 100): ";
        cin >> n;
        if (n < 3 || n > 100) {
            cout << "So luong khong hop le! Vui long nhap lai.\n";
        }
    } while (n < 3 || n > 100);

    for (int i = 0; i < n; i++) {
        cout << "Nhap diem sinh vien thu " << i + 1 << ": ";
        cin >> diem[i];
    }


    void sapXepGiamDan(double diem[], int n) {
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (diem[i] < diem[j]) hoanVi(diem[i], diem[j]);
            }
        }

        void xuatKetQua(double diem[], int n) {
            cout << "\ndiem cao nhat: ";
            for (int i = 0; i < 3; i++) {
                cout << diem[i] << " ";
            }

            cout << "\ndiem thap nhat: ";
            for (int i = n - 3; i < n; i++) {
                cout << diem[i] << " ";
            }

            cout << "\nDiem dung o giua danh sach: " << diem[n / 2] << endl;
        }
        void hoanVi(double &a, double &b) {
            double tmp = a;
            a = b;
            b = tmp;
        }
