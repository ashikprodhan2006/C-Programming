#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void fun(int x){
    x=200;
    // printf("%p\n", &x);
    printf("%d\n", x);
}
int main(){
    int x=10;
    // printf("%p\n", &x);
    fun(x);
    printf("%d", x);
    return 0;
}