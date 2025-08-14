#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    char s;
    scanf("%c", &s);
    if (s >= 97 && s <= 122){
        int ans=s-32;
        printf("%c\n", ans);
    }
    else{
        int ans=s+32;
        printf("%c\n", ans);
    }
    char s;
    scanf("%c", &s);
    if (s >= 'a' && s <= 'z'){
        int ans=s-32;
        printf("%c\n", ans);
    }
    else{
        int ans=s+32;
        printf("%c\n", ans);
    }
    return 0;
}
