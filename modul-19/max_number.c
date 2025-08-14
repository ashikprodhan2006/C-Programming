#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <limits.h>
int fun(int ar[], int n, int i){
    if (i==n){
        return INT_MIN;
    }
    int as=fun(ar, n, i+1);
    if (ar[i] > as){
        return ar[i];
    }
    else{
        return as;
    }
}
int main(){
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++){
        scanf("%d", &ar[i]);
    }
    int ans=fun(ar, n, 0);
    printf("%d\n", ans);
    return 0;
}