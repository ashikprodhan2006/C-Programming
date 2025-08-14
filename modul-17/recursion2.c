// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>
// void fun(int i, int n){
//     if (i==n+1) return;
//     printf("%d\n", i);
//     fun(i+1,n);
// }
// int main(){
//     int n;
//     scanf("%d", &n);
//     fun(1, n);
//     return 0;
// }
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void fun(int n){
    if (n==0) return;
    printf("%d ", n);
    fun(n-1);
}
int main(){
    int n;
    scanf("%d", &n);
    fun(n);
    return 0;
}
