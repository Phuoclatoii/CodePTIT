#include <iostream> 
using namespace std;
int main () {
    char c;
    cout << "Nhap ky tu:";
    cin >> c;
    
    int ascii = c;
    cout<< "Ma ascii: "<< ascii;
    cout << endl;
    
    cout <<"Nhi phan: ";
    for (int i = 7; i >= 0; i--) {
        cout << ((ascii >> i) & 1);
    }
    cout << endl;
    cout << "Thap luc phan: " << hex << uppercase << ascii << endl;
    return 0;

}