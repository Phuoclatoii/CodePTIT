#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    if (a < 0) a = -a;
    if (b < 0) b = -b;

    int dem = 0;

    for (int n = a; n <= b; n++) {
        int uoc = 0;

        for (int i = 1; i <= n; i++) {
            if (n % i == 0)
                uoc++;
        }

        if (uoc == 2) {
            cout << n << " ";
            dem++;
        }
    }

    if (dem == 0) {
        cout << "Khong co so nguyen to!";
    }

    return 0;
}