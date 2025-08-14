#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int a, b, k;
    scanf("%d %d %d", &a, &b, &k);
    if (a%k==0 && b%k==0){
        printf("Both\n");
    }
    // int n;
    // scanf("%d",&n);
    // char s[n+1];
    // scanf("%s",s);

    // int r=0,k=0;
    // for(int i=0;i<n;i++)
    // {
    //     if(s[i]=='R')
    //     {
    //         r++;
    //     }
    //     else
    //     {
    //         k++;
    //     }
    // }
    // if(r<k)
    // {
    //     printf("Memo\n");
    // }
    // else if(r<k)
    // {
    //     printf("Both\n");
    // }
    // else
    // {
    //     printf("Both\n");
    // }
    return 0;
}