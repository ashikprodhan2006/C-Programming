#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        if (i%2==0){
            printf("%d - even\n", i);
        }
        else{
            printf("%d - odd\n", i);
        }
    }
    return 0;
}