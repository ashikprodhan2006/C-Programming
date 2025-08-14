#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int a=10, b=20;
    int ans=a+b;
    printf("%d", ans);
    int a=10, b=20;
    int ans=b+a;
    printf("%d", ans);
    int a=10, b=20;
    int ans=a-b;
    printf("%d", ans);
    int a=10, b=20;
    int ans=b-a;
    printf("%d", ans);
    int n=10, j=20;
    int sum=n/j;
    printf("%d", sum);
    int n=10, j=20;
    int sum=j/n;
    printf("%d", sum);
    int n=10, j=20;
    float sum=j*1.0/n;
    printf("%f", sum);
    int h=10, i=20;
    int num=h%i;
    printf("%d", num);
    int h=10, i=20;
    int num=i%h;
    printf("%d", num);
    return 0;
}