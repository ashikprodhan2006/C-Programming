// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>
// void fun(int i){
//     if (i==6)return;
//     fun(i+1);
//     printf("%d\n", i);
// }
// int main(){
//     fun(1);
//     return 0;
// }
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void fun(int n, int i){
    if (i==n)return;
    printf("%d\n", i);
    fun(n, i+1);

}
int main(){
    int n;
    scanf("%d", &n);
    fun(n, 1);
    return 0;
}