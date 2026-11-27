#include <stdio.h>
#include <math.h>

int main(){
    int n, x;
    scanf("%d %d", &n, &x);

    int i = 1;
    int boi;
    int count = 0;
    while(1){
        boi = n*i;
        if(boi > x) break;
        count++;
        i++;
    }
    printf("%d", count);
    return 0;
}