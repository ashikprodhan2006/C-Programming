// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>
// int sum(int x, int y){
//     int sum=x+y;
//     return sum;
// }
// int main(){
//     int a, b;
//     scanf("%d %d", &a, &b);
//     printf("%d", sum(a,b));
//     return 0;
// }
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int sum(){
    int a, b;
    scanf("%d %d", &a, &b);
    int s=a+b;
    return s;
}
int main(){
    int s=sum();
    printf("%d", s);
    return 0;
}