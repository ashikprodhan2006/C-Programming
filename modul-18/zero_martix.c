// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>

// int main(){
//     int row, col;
//     scanf("%d %d", &row, &col);
//     int a[row][col];
//     int ans=row*col;
//     for (int i = 0; i < row; i++){
//         for (int j = 0; j < col; j++){
//             scanf("%d", &a[i][j]);
//         }
//     }
//     int count=0;
//     for (int i = 0; i < row; i++){
//         for (int j = 0; j < col; j++){
//             if (a[i][j]==0){
//                 count++;
//             }
//         }
//     }
//     if (ans==count){
//         printf("ashik is postive\n");
//     }
//     else{
//         printf("ashik is not post\n");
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
    int ans=row*col;
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
            scanf("%d", &ar[i][j]);
        }
    }
    int count=0;
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
            if (ar[i][j]==0){
                count++;
            }
        }
    }
    if (ans==count){
        printf("zero matrix\n");
    }
    else{
        printf("not zero matrix\n");
    }
    return 0;
}