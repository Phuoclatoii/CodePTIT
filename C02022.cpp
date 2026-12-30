#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int dem = 0;

    for (int i = 1; i <= n; ++i) {
        int start = dem + 1;
        int end = dem + i;


        if ( i % 2 != 0 ) {
            for ( int j = start; j <= end; ++j) {
                cout << j << ' ';
            }
        }
        else if ( i % 2 == 0 ) {
            for ( int k = end; k >= start; --k) {
                cout << k << ' ' ;
            }
        }
        
        dem = end;
        cout << endl;
    }

    return 0;
}