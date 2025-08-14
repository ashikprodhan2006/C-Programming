#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int i=1;
    while (i <= 5)
    {
        printf("%d\n", i);
        i=i+1;
    }
    //do while loop
    int i=1;
    do{
        printf("%d\n", i);
        i=i+1;
    }
    while(i <= 5);
    int i=100;
    do{
        printf("%d\n", i);
        i=i+1;
    }
    while(i <= 5);
    
    return 0;
}