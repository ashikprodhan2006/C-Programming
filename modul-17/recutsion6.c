// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>
// int fun(char a[], int i){
//     if (a[i]=='\0')return 0;
//     int lag=fun(a,i+1);
//     return lag+1;
// }
// int main(){
//     // char a[10]="heklafllo";
//     char a[1001];
//     scanf("%s", &a);

//     int len=fun(a,0);
//     printf("%d\n", len);
//     return 0;
// }
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int fun(char a[], int i){
    if (a[i]=='\0')return 0;
    int lf=fun(a, i+1);
    return lf+1;
}
int main(){
    char a[1001];
    scanf("%s", &a);
    int ans=fun(a, 0);
    printf("%d", ans);
    return 0;
}