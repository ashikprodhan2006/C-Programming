#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    for (int i = 1; i <= 10; i++){
        printf("%d\n", i);
    }
    for (int i = 2; i <= 10; i=i+2){
        printf("%d\n", i);
    }
    for (int i = 10; i >= 1; i=i-1){
        printf("%d\n", i);
    }
    return 0;
}