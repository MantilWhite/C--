#include <stdio.h>
#include <math.h>
#define PI acos(-1.0)

int main(){
    float xgoc, ygoc, M, N;
    float x, y, gocban, v;
    float tx1, tx2;

    scanf("%f %f %f %f", &xgoc, &ygoc, &M, &N);
    scanf("%f %f %f %f", &x, &y, &gocban, &v);
    scanf("%f %f", &tx1, &tx2);

    if(tx1 >= tx2 || gocban < 0 || gocban > 180){
        printf("ERROR");
        return 0;
    }

    float cur_x = x, cur_y = y;
    float v_x, v_y;
    float time;

    v_x = v * cos((gocban / 360) * 2 * PI);
    v_y = v * sin((gocban / 360) * 2 * PI);


    time = (N-y) / v_y;

    if(gocban==0){
        printf("MISS %.0f %.0f %.2f", M, y, (M-cur_x) / v);
        return 0;
    }
    if(gocban==180){
        printf("MISS %.0f %.0f %.2f", 0, y, cur_x / v);
        return 0;
    }
    
    cur_x = x + time * v_x;
    cur_y = y + time * v_y;

    if(cur_x <= 0){
        time = x / fabs(v_x);
        cur_y = y + time * v_y;
        printf("MISS %.0f %.0f %.2f", 0.0, cur_y, time);
        return 0;
    }
    if(cur_x >= M){
        time = (M-x) / v_x;
        cur_y = y + time * v_y;
        printf("MISS %.0f %.0f %.2f", M, cur_y, time);
        return 0;
    }

    // printf("HIT %.2f %.2f %.2f", cur_x, cur_y, time);
    if(cur_x >= tx1 && cur_x <= tx2){
        printf("HIT %.0f %.0f %.2f", cur_x, cur_y, time);
    }
    else{
        printf("MISS %.0f %.0f %.2f", cur_x, cur_y, time);
    }
    return 0;
}