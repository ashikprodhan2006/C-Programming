// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>

// int main(){
//     // int a[5][3];
//     int n, s;
//     scanf("%d %d", &n, &s);
//     int a[n][s];
//     for (int i = 0; i < n; i++){
//         // scanf("%d", &a[i][j]);
//         for (int j = 0; j < s; j++){
//             scanf("%d", &a[i][j]);
//         }
//         // printf("\n");
//     }
    
//     for (int i = 0; i < n; i++){
//         for (int j = 0; j < s; j++){
//             printf("%d ", a[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int n, s;
    scanf("%d %d", &n, &s);
    int ar[n][s];
    for (int i = 0; i < n; i++){
        for (int j = 0; j < s; j++){
            scanf("%d", &ar[i][j]);
        }
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < s; j++){
            printf("%d ", ar[i][j]);
        }
        printf("\n");
    }
    return 0;
}