#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void fun(double ar[], int n){
    for (int i = 0; i < n; i++){
        printf("%.2lf ", ar[i]);
    }
}
int main(){
    double ar[5]={10.5, 20.2, 30.6, 40.9, 50.4};
    // int as=sizeof(ar)/sizeof(int);
    // printf("%d", as);
    fun(ar, 5);

    return 0;
}