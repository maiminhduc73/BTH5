#include <iostream>
#include <string>

using namespace std;

const int MAX = 100;

int checkMaTrung(string maSP[], string ma, int n);
void themSP(string maSP[], int soLuong[], int& n);
void xoaTheoMa(string maSP[], int soLuong[], int& n);
void capNhatSL(string maSP[], int soLuong[], int& n);
void sapXepGiamDan(string maSP[], int soLuong[], int& n);
void hoanViSL(int& a, int& b);
void hoanViChuoi(string& a, string& b);
void lietKeSapHet(string maSP[], int soLuong[], int& n);
void xuatKho(string maSP[], int soLuong[], int n);

int main() {
    int soLuong[MAX], c, n = 0;
    string maSP[MAX];
    do {
        cout << "\n\t--- MENU ---\n"
            << "1. Them san pham (khong trung ma)\n"
            << "2. Xoa theo ma \n"
            << "3. Cap nhat so luong \n"
            << "4. Sap xep giam dan theo so luong \n"
            << "5. Liet ke san pham sap het hang \n"
            << "6. Xem toan bo san pham \n"
            << "0. Thoat \n";
        do {
            cin >> c;
            if (c < 0 || c > 6) cout << "Lua chon khong hop le | Vui long nhap lai";
        } while (c < 0 || c>6);
        switch (c) {
        case 1: themSP(maSP, soLuong, n); break;
        case 2: xoaTheoMa(maSP, soLuong, n); break;
        case 3: capNhatSL(maSP, soLuong, n);  break;
        case 4: sapXepGiamDan(maSP, soLuong, n); break;
        case 5: lietKeSapHet(maSP, soLuong, n); break;
        case 6: xuatKho(maSP, soLuong, n); break;
        case 0: break;
        }
    } while (c != 0);
    return 0;
}


int checkMaTrung(string maSP[], string ma, int n) {
    for (int i = 0; i < n; i++) {
        if (maSP[i] == ma) return i;
    }
    return -1;
}
void themSP(string maSP[], int soLuong[], int& n) {
    if (n >= MAX) {
        cout << "Kho da day\n";
        return;
    }
    string ma;
    cout << "Nhap ma san pham: ";
    cin >> ma;

    if (checkMaTrung(maSP, ma, n) != -1) {
        cout << "Ma san pham da ton tai \n";
        return;
    }
    int sl;
    do {
        cout << "Nhap so luong: ";
        cin >> sl;
        if (sl < 0) cout << "So luong khong hop le | Vui long nhap lai. \n";
    } while (sl < 0);
    maSP[n] = ma;
    soLuong[n] = sl;
    n++;
    cout << "Them thanh cong \n";
}
void xoaTheoMa(string maSP[], int soLuong[], int& n) {
    string ma;
    cout << "Nhap ma san pham: ";
    cin.ignore();
    getline(cin, ma);
    int idx = checkMaTrung(maSP, ma, n);
    if (idx == -1) {
        cout << "Khong tim thay ma san pham \n";
        return;
    }
    for (int i = idx; i < n - 1; i++) {
        maSP[i] = maSP[i + 1];
        soLuong[i] = soLuong[i + 1];
    }
    n--;
    cout << "Xoa thanh cong \n";
}
void capNhatSL(string maSP[], int soLuong[], int& n) {
    string ma;
    cout << "Nhap ma san pham: ";
    cin >> ma;
    int idx = checkMaTrung(maSP, ma, n);
    if (idx == -1) {
        cout << "Khong tim thay ma san pham \n";
        return;
    }
    int slN;
    do {
        cout << "Nhap so luong moi : ";
        cin >> slN;
        if (slN < 0) cout << "So luong khong hop le | vui long nhap lai \n";
    } while (slN < 0);
    soLuong[idx] = slN;
    cout << "Them thanh cong so luong moi \n";
}
void sapXepGiamDan(string maSP[], int soLuong[], int& n) {
    for (int i = 0;i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (soLuong[i] < soLuong[j]) {
                hoanViSL(soLuong[i], soLuong[j]);
                hoanViChuoi(maSP[i], maSP[j]);
            }
        }
    }
    cout << "Da sap xep giam dan theo so luong \n";
}
void hoanViChuoi(string& a, string& b) {
    string tmp = a;
    a = b;
    b = tmp;
}
void hoanViSL(int& a, int& b) {
    int tmp = a;
    a = b;
    b = tmp;
}
void lietKeSapHet(string maSP[], int soLuong[], int& n) {
    bool co = false;
    cout << "--- DANH SACH SAN PHAM SAP HET HANG ---\n";
    for (int i = 0; i < n; i++) {
        if (soLuong[i] < 10) {
            cout << "Ma san pham: " << maSP[i] << " | So luong: " << soLuong[i] << endl;
            co = true;
        }
    }
    if (!co) cout << "Khong con ma san pham nao sap het \ n";
}

void xuatKho(string maSP[], int soLuong[], int n) {
    if (n == 0) {
        cout << "Kho dang trong \n";
        return;
    }
    cout << "\n---DANH SACH KHO---\n";
    for (int i = 0; i < n; i++)
        cout << i + 1 << ") Ma san pham: " << maSP[i] << " | So luong: " << soLuong[i] << endl;
}

