#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void fun(int *p, int *q){
    int tmp=*p;
    *p=*q;
    *q=tmp;
}
int main(){
    int a=6, b=5;
    fun(&a, &b);
    printf("%d %d", a, b);
    
    return 0;
}