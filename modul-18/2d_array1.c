// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>

// int main(){
//     int row, col;
//     scanf("%d %d", &row, &col);
//     int a[row][col];
//     for (int i = 0; i < row; i++){
//         for (int j = 0; j < col; j++){
//             scanf("%d", &a[i][j]);
//         }
//     }
//     // int e;
//     // scanf("%d", &e);
//     // for (int i = 0; i < row; i++){
//     //     printf("%d ", a[e][i]);
//     // }
//     int c;
//     scanf("%d", &c);
//     for (int i = 0; i < col; i++){
//         printf("%d ", a[i][c]);
//     }
//     return 0;
// }
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int row, col;
    scanf("%d %d", &row, &col);
    int ar[row][col];
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
            scanf("%d", &ar[i][j]);
        }
    }
    // int e;
    // scanf("%d", &e);
    // for (int i = 0; i < col; i++){
    //     printf("%d ", ar[e][i]);
    // }
    int c;
    scanf("%d", &c);
    for (int i = 0; i < row; i++){
        printf("%d ", ar[i][c]);
    }
    return 0;
}