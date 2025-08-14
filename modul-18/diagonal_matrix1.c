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
//     int flog=1;
//     if (row != col){
//         flog=0;
//     }
//     for (int i = 0; i < row; i++){
//         for (int j = 0; j < col; j++){
//             if (i+j==row-1){
//                 continue;
//             }
//             if (a[i][j] != 0){
//                 flog=0;
//             }
//         }
//     }
//     if (flog==1){
//         printf("diagonal name\n");
//     }
//     else{
//         printf("not diagonal\n");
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
    int flog=1;
    if (row != col){
        flog=0;
    }
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
            if (i+j == row-1){
                continue;
            }
            if (ar[i][j] != 0){
                flog=0;
            }
        }
    }
    if (flog==1){
        printf("scandary diagonal\n");
    }
    else{
        printf("not diagonal\n");
    }
    return 0;
}