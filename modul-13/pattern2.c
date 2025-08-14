#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int n;
    scanf("%d", &n);
    int s=n-1;
    int k=1;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= s; j++){
            printf(" ");
        }
        for (int j = 1; j <= k; j++){
            printf("*");
        }
        s--;
        k=k+2;
        printf("\n");
    }
    return 0;
}
// int n;
//     scanf("%d", &n);

//     int s = 0;
//     int t = 2 * n - 1;

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < s; j++) {
//             printf(" ");
//         }
//         for (int j = 0; j < t; j++) {
//             printf("*");
//         }

//         t = t - 2;
//         s++;
//         printf("\n");
//     }