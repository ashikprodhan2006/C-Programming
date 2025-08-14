#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void fun(int n){
    for (int i = 1; i <= n; i++){
        printf("%d ", i);
    }
}
int main(){
    int n;
    fun(&n);
}