#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int n;
    scanf("%d", &n);
    int ans;
    int even=0, odd=0, pos=0, neg=0;
    for (int i = 1; i <= n; i++){
        scanf("%d", &ans);
        if (ans%2 == 0){
            even++;
        }
        else{
            odd++;
        }
        if (ans > 0){
            pos++;
        }
        else if (ans < 0){
            neg++;
        }
    }
    printf("Even: %d\nOdd: %d\nPositive: %d\nNegative: %d\n", even, odd, pos, neg);
    // int n;
    // scanf("%d", &n);
    // int ans;
    // int even=0, odd=0, pos=0, neg=0;
    // for (int i = 1; i <= n; i++){
    //     scanf("%d", &ans);
    //     if (ans%2 == 0){
    //         even++;
    //     }
    //     else{
    //         odd++;
    //     }
    //     if (ans > 0){
    //         pos++;
    //     }
    //     else if (ans < 0){
    //         neg++;
    //     }
    // }
    // printf("Even: %d\nOdd: %d\nPositive: %d\nNegative: %d\n", even, odd, pos, neg);
    return 0;
}