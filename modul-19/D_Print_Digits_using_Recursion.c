#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void fun(int n){
    if (n==0)return;
    int as=n%10;
    fun(n/10);
    printf("%d ", as);
}
int main(){
    int test;
    scanf("%d", &test);
    for (int i = 0; i < test; i++){
        int n;
        scanf("%d", &n);
        fun(n);
        if (n==0){
            printf("0");
        }
        printf("\n");
    }
    return 0;
}