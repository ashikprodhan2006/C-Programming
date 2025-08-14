#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void odd_even(){
    int N; 
    scanf("%d", &N);
    int A[N];
    
    int pos=0, neg=0;

    for (int i = 0; i < N; i++){
        
        scanf("%d ", &A[i]);
        if (A[i]%2==0){
            pos++;      
        }
        else{
            neg++;
        }
    }
    printf("%d %d ", pos, neg);
}

int main(){
    odd_even();
    return 0;
}