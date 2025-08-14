#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    // int sum=0;
    // int n;
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++){
    //     sum=sum+i;
    // }
    // printf("%d", sum);
    long long int sum=0;
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        sum=sum+i;
    }
    printf("%lld", sum);
    return 0;
}