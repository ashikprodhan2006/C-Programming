#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int count_before_one(int ar[], int n){
    int count=0;
    for (int i = 0; i < n; i++){
        if (ar[i]==1){
            break;
        }
        else if (ar[i]!=1){
            count++;
        }   
        
    }
    return count;
}
int main(){
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++){
        scanf("%d", &ar[i]);
    }
    int as=count_before_one(ar,n);
    printf("%d", as);
    return 0;
}