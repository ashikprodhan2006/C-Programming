#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    // int x=100;
    // int * ptr=&x;
    // printf("%p\n", &x);
    // printf("%p\n", ptr);
    // printf("%p\n", &ptr);
    // printf("%d", sizeof(ptr));
    // *ptr=200;
    // printf("%d\n", *ptr);
    // printf("%d\n", x);
    double x=12.45;
    double *ptr=&x;
    double *ptr2=ptr;
    // *ptr=20.30;
    *ptr2=40.100;
    // printf("%.2lf\n", x);
    // printf("%.2lf\n", ptr);
    // printf("%d", sizeof(ptr));
    printf("%lf\n", x);
    printf("%lf\n", *ptr);
    printf("%lf\n", *ptr2);

    return 0;
}