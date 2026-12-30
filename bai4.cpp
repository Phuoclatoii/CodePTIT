#include <iostream>
using namespace std;

int main () {
    int p,q;
    cin >> p>>q;
    if (p<0)
    {p = -p;
    }
    if(q<0)
    {q = -q;} 
    
      int demP = 0;
    for (int i = 1; i <= p; i++) {
        if (p % i == 0)
            demP++;
    }

    int demQ = 0;
    for (int i = 1; i <= q; i++) {
        if (q % i == 0)
            demQ++;
                    }
    if (demP ==2 && demQ ==2) {
        int n = p*q;
        int f = (p-1)*(q-1);
        cout<< n<< endl;
        cout<< f;
    }
    else {
        cout<< "Khong phai la so nguyen to. Nhap lai p va q:";
                    }
    
    return 0;  }
    
