// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>
// void fun(int i){
//     if (i==0) return;
//     printf("%d\n", i);
//     fun(i-1);
// }
// int main(){
//     fun(5);
//     return 0;
// }
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void fun(int n){
    if (n==0)return;
    printf("%d\n", n);
    fun(n-1);
}
int main(){
    int n;
    scanf("%d", &n);
    fun(n);
    return 0;
}