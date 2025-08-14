#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void world(){
    printf("world printf\n");
    printf("world end\n");
}
void hello(){
    printf("hello printf\n");
    world();
    printf("hello end\n");
}
int main(){
    printf("main printf\n");
    hello();
    printf("main end\n");
    return 0;
}
