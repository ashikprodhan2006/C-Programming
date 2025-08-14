#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int is_palindrome(char arry[]){
    int count;
    count = strlen(arry);
    int x = count - 1;
    int flag = 1;
    for (int i = 0; x > i; i++, x--) {
        if (arry[i] != arry[x]) {
            flag = 0;
            break; 
        }
    }
    if (flag == 1) {
        return 1;
    } else {
        return 0;
    }
    return 0;
    
}
int main(){
    char arry[1001];
    scanf("%s", &arry);
    int as=is_palindrome(arry);
    if (as==1){
        printf("Palindrome\n");
    }
    else{
        printf("Not Palindrome\n");
    }
   
    return 0;
}
 // char s[1001];
    // fgets(s,sizeof(s),stdin);
    // int lent=strlen(s);
    // int j;
    // int ans = 1;
    // for (int i = 0; i < j/2; i++){
    //     if (s[i]!=s[j]){
    //         ans=0;
    //         break;
    //     }
    //     j--;
    // }
    // if (ans==1){
    //     printf("Palindrome\n");
    // }
    // else{
    //     printf("Not Palindrome\n");
    // }