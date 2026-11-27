#include <stdio.h>
#include <math.h>

int PrimeNumber(int a){
    for(int i = 2; i <= sqrt(a); i++){
        if(a%i == 0) return 0;
    }
    return 1;
}

int SpecialPerfectSquare(int n){
    int a;
    a = sqrt(n);
    if(a == 0) return 0;
    if(a*a == n){
        if(PrimeNumber(a) == 1) return 1;
    }
    return 0;
}

int main(){
    int a, b;
    scanf("%d %d", &a, &b);

    int count = 0;
    for(int i = a; i <= b; i++){
        if(SpecialPerfectSquare(i) == 1) count++;
    }
    printf("%d", count);
    return 0;
}