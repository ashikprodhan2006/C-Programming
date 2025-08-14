#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d + %d=%d\n", a, b, a+b);
    float ans;
    scanf("%f", &ans);
    printf("%.3f", ans);
    char n;
    scanf("%c", &n);
    printf("%c", n);
    int f, j;
    char p;
    scanf("%d%c %d%c", &f, &p, &j, &p);
    printf("%d %d", f, j);
    int k, l;
    scanf("%d%% %d%%", &k, &l);
    printf("%d%% %d%%", k, l);
    return 0;
}