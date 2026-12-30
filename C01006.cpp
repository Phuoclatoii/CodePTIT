#include <bits/stdc++.h>
using namespace std;
int main () {
 int a, b;
 cin >> a >> b;
 int tong = a + b;
 int hieu = a -b; 
 int tich = a * b;
 int thuong = a / b;
 int du = a % b; 
 cout << tong << ' ' << hieu << ' ' << tich << ' ' << fixed << setprecision(2)<< thuong << ' ' << du;
 return 0;
}


