#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int tk;
    scanf("%d", &tk);
    if (tk >= 5000){
        printf("I love bangladesh\n");
        if (tk >= 10000){
            printf("I love india\n");
        }
        else{
            printf("Not i love india\n");
        }
    }
    else{
        printf("Not i love bandladesh\n");
    }
    return 0;
}