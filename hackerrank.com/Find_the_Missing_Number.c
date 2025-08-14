#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    long long int t;
    scanf("%lld", &t);
    while(t--){
        long long int a, b, c, x;
        scanf("%lld %lld %lld %lld", &x, &a, &b, &c);
        long long int ans = a * b * c;
        if (ans == 0){
            printf("-1\n");
        }
        else if (x % ans == 0){
            printf("%lld\n", x / ans);
        }
        else{
            printf("-1\n");
        }
    }
    return 0;
}
// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>

// int main(){
//     long long int t;
//     scanf("%lld", &t);
    
//     while (t--) {
//         long long int a, b, c, x;
//         scanf("%lld %lld %lld %lld", &x, &a, &b, &c);
        
//         long long int ans = a * b * c;
//         if (ans == 0) {
//             printf("-1\n");  
//         } else if (x % ans == 0) {
//             printf("%lld\n", x / ans);
//         } else {
//             printf("-1\n");  
//         }
//     }
    
//     return 0;
// }