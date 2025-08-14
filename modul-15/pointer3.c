#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void fun(int *p){
    // printf("%p", p);
    // printf("%d", *p);
    *p=200;
}
int main(){
    int x=100;
    // printf("%p\n", &x);
    fun(&x);
    printf("%d\n", x);
    return 0;
}