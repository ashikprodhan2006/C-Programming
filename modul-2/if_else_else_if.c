#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int tk;
    scanf("%d", &tk);
    if (tk >= 100){
        printf("I love bangladesh\n");
    }
    else if (tk >= 50){
        printf("I love india\n");
    }
    else{
        printf("Not i love bangladesh and india\n");
    }
    return 0;
}