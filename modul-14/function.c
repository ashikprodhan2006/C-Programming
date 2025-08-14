#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int sum(int a, int b){
    int sum= a+b;
    return sum;
}

int main(){
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d", sum(a,b));
    int s= sum(10,20);
    int i= sum(100,400);
    printf("%d\n", s);
    printf("%d\n", i);
    return 0;
}