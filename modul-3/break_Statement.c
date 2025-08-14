#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    for (int i = 1; i <= 10; i++){
        if (i==5){
            break;
        }
        printf("%d", i);
    }
    for (int i = 1; i <= 10; i++){
        printf("%d", i);
        if (i==5){
            break;
        }
        
    }
    return 0;
}