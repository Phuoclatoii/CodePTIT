#include <stdio.h>
#include <math.h>
int main()
{
    double a, b, c;
    double m, n, p, x;
    scanf("%lf %lf %lf", &a, &b, &c);
    x = b*b - 4*a*c ;
    if(x>0){
        m=(-b+sqrt(x))/(2*a);
        n=(-b-sqrt(x))/(2*a);
        if(m>n){
            printf("%.2lf %.2lf", m, n);
        }
        else{
            printf("%.2lf %.2lf", n, m);
        }
    }
    else if(x==0){
        p=-b/(2*a);
        printf("%.2lf", p);
    }
    else{
        printf("NO");
    }
    return 0;
}