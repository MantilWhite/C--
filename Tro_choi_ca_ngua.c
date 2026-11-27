#include <stdio.h>
#include <math.h>

int main(){
    int xucxac;
    while(1){
        scanf("%d", &xucxac);
        if(xucxac==6) break;
        if(xucxac==0) break;
    }
    int count = 0;
    while(xucxac!=0){
        scanf("%d", &xucxac);
        if(count + xucxac <= 55){
            count += xucxac;
        }
    }
    if(count == 0){
        printf("chua xuat phat");
        return 0;
    }
    int so_buoc_con_lai = 55 - count;
    printf("%d", so_buoc_con_lai);
    return 0;
}