#include <stdio.h>
#include <math.h>

int main(){
    int n;
    scanf("%d", &n);

    int sobuocnhay;
    sobuocnhay = ((n+1) * n) / 2;
    printf("%c", 65 + (sobuocnhay % 26));
}