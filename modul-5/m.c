#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    char s;
    scanf("%c", &s);
    if (s >= '0' && s <= '9'){
        printf("IS DIGIT\n");
    }
    else{
        printf("ALPHA\n");
        if (s >= 'a' && s <= 'z'){
            printf("IS CAPITA\n");
        }
        else{
            printf("IS SMALL\n");
        }
    }
    return 0;
}