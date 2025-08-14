#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int t;
    scanf("%d", &t);
    while (t--){
    int n;
    scanf("%d",&n);
    char s[n+1];
    scanf("%s",&s);

    int r=0,k=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]!='T' && s[i]=='P')
        {
            r++;
        }
        else
        {
            k++;
        }
    }
    if(r>k){ 
        printf("Pathaan\n");
    }
    else if(r<k){
        printf("Tiger\n");
    }
    else{
        printf("Draw\n");
    }
    }
    return 0;
}