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
            if (i==j || i+j == row-1){
                if (ar[i][j] != 1){
                    flog=0;
                }
            }
            else if (ar[i][j] != 0){
                flog=0;
            }
        }
    }
    if (flog==1){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
    return 0;
}