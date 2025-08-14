#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    // int a;
    // while (scanf("%d", &a) != EOF){
    //     if (a == 1999){
    //         printf("Correct\n");
    //         break;
    //     }
    //     else{
    //         printf("Wrong\n");
    //     }
    // }
    int n;
    while(scanf("%d", &n) != EOF){
        if (n == 1999){
            printf("Correct\n");
            break;
        }
        else{
            printf("Wrong\n");
        }
    }
    return 0;
}