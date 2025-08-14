#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    // int ar[5];
    // for (int i = 0; i < 5; i++){
    //     scanf("%d", &ar[i]);
    // }
    // for (int i = 0; i < 5; i++){
    //     printf("%d\n", ar[i]);
    // }
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++){
        scanf("%d", &ar[i]);
    }
    for (int i = 0; i < n; i++){
        printf("%d\n", ar[i]);
    }
    return 0;
}