#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
     int N,sum=0;
    int s1=0,s2=0;
    scanf("%d",&N);
    int A[N][N];
    if(N>=1 && N<=100)
    {
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<N;j++)
            scanf("%d",&A[i][j]);
    }
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<N;j++)
        {
            if(i==j){
                s1=s1+A[i][j];
            }
            if( i+j==N-1){
            s2=s2+A[i][j];
            }
        }
    }
    sum=abs(s1-s2);
    printf("%d",sum);
    }
    return 0;
}