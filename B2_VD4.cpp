#include <iostream>
#include <iomanip>   // dùng setprecision, fixed
using namespace std;
const float VAT_RATE = 0.08;   // Thuế VAT 8%
int main() {
    int q;
    float p, S, VAT, T;
    cout << "Nhap so luong q (1-100): ";
    cin >> q;
    cout << "Nhap don gia p: ";
    cin >> p;
    S = q * p;                  // Thành tiền
    VAT = S * VAT_RATE;         // Tiền thuế VAT
    T = S + VAT;                // Tổng tiền
    cout << fixed;
    cout << "Thanh tien S = " << setprecision(2) << S << endl;
    cout << "Tien VAT = " << setprecision(2) << VAT << endl;
    cout << "Tong tien T = " << setprecision(2) << T << endl;
    return 0;
}