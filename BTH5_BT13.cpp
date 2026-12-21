#include <iostream>
using namespace std;

void soDoGhe(int ghe[]);
void datGhe(int ghe[]);
void huyGhe(int ghe[]);
void demGheTrong(int ghe[]);
int gheTrongLienNhau(int ghe[], int k);

int main() {
    int ghe[40] = { 0 }, c, k;
    do {
        cout << "\n\t---MENU---\n"
            << "1. Hien thi so do ghe\n"
            << "2. Dat ghe\n"
            << "3. Huy ghe\n"
            << "4. Dem ghe trong\n"
            << "5. Tim ghe cho 1 nhom nguoi dat\n"
            << "0. Thoat\n";
        do {
            cout << "Lua chon: ";
            cin >> c;
            if (c < 0 || c>5) cout << "Nhap sai dich vu | nhap lai!\n";
        } while (c < 0 || c>5);

        switch (c) {
        case 1: soDoGhe(ghe); break;
        case 2: datGhe(ghe); break;
        case 3: huyGhe(ghe); break;
        case 4: demGheTrong(ghe); break;
        case 5: {
            do {
                cout << "Nhap so luong thanh vien trong nhom: ";
                cin >> k;
                if (k < 1 || k > 40) cout << "So luong khong hop le!\n";
            } while (k < 1 || k > 40);

            int tmp = gheTrongLienNhau(ghe, k);
            if (tmp != -1) {
                cout << "Da tim thay " << k << " ghe trong lien nhau!\n"
                    << "Tu ghe so: " << tmp + 1
                    << " den ghe so: " << tmp + k << "\n";
            }
            else cout << "Khong tim thay " << k << " ghe trong lien ke!\n";
            break;
        }
        case 0: cout << "\nThoat!\n"; break;
        }
    } while (c != 0);

    return 0;
}
void soDoGhe(int ghe[]) {
    cout << "\n\t\t---SO DO GHE---\n";
    for (int i = 0; i < 40; i++) {
        cout << "[" << (i + 1 < 10 ? "0" : "") << i + 1 << ":" << ghe[i] << "] ";
        if ((i + 1) % 10 == 0) cout << endl;
    }
}
void datGhe(int ghe[]) {
    int soGhe;
    do {
        cout << "Chon so ghe: ";
        cin >> soGhe;
        if (soGhe < 1 || soGhe > 40) cout << "So ghe khong hop le!\n";
    } while (soGhe < 1 || soGhe > 40);

    if (ghe[soGhe - 1] == 0) {
        ghe[soGhe - 1] = 1;
        cout << "Da dat thanh cong!\n";
    }
    else {
        cout << "Ghe da co nguoi dat!\n";
    }
}

void huyGhe(int ghe[]) {
    int soGhe;
    do {
        cout << "Chon so ghe: ";
        cin >> soGhe;
        if (soGhe < 1 || soGhe > 40) cout << "So ghe khong hop le!\n";
    } while (soGhe < 1 || soGhe > 40);

    if (ghe[soGhe - 1] == 1) {
        ghe[soGhe - 1] = 0;
        cout << "Huy ghe thanh cong!\n";
    }
    else {
        cout << "Ghe chua duoc dat!\n";
    }
}

void demGheTrong(int ghe[]) {
    int dem = 0;
    for (int i = 0; i < 40; i++) {
        if (ghe[i] == 0) dem++;
    }
    cout << "Con lai " << dem << " ghe trong trong xe.\n";
}

int gheTrongLienNhau(int ghe[], int k) {
    int dem = 0;
    for (int i = 0; i < 40; i++) {
        if (ghe[i] == 0) {
            dem++;
            if (dem == k) return (i - k + 1);
        }
        else dem = 0;
    }
    return -1;
}
