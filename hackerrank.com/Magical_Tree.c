// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>

// int main(){
//     int n;
//     scanf("%d", &n);
//     int s=n-1;
//     int k=1;
//     for (int i = 1; i <= (n+1)/2 + 5; i++){
//         for (int j = 1; j <= s; j++){
//             printf(" ");
//         }
//         for (int j = 1; j <= k; j++){
//             printf("*");
//         }
//         s--;
//         k=k+2;
//         printf("\n");
//         int sp=n+5;
//         for (int j = 1; j <= sp; j++){
//             printf(" ");
//         }
//         for (int j = 1; j <= n; j++){
//             printf("*");
//         }
//         printf("\n");
        
//     }
    
    
//     return 0;
// }
// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>

// int main(){
//     int n;
//     scanf("%d", &n);
//     int s=n-1;
//     int k=1;
//     for (int i = 1; i <= n; i++){
//         for (int j = 1; j <= s; j++){
//             printf(" ");
//         }
//         for (int j = 1; j <= k; j++){
//             printf("*");
//         }
//         s--;
//         k=k+2;
//         printf("\n");
        
//     }
//     int sp=5;
//     for (int i = 1; i <= (n)/2 + 5; i++){
//         for (int j = 1; j <= ((sp*2)-1-n)/2; j++){
//             printf(" ");
//         }
//         for (int j = 1; j <= n; j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int n;
    scanf("%d", &n);
    int line = (n+1)/2 + 5;
    int s=line-1;
    int k=1;
    
    for (int i = 1; i <= (n+1)/2 + 5; i++){
        for (int j = 1; j <= s; j++){
            printf(" ");
        }
        for (int j = 1; j <= k; j++){
            printf("*");
        }
        s--;
        k=k+2;
        printf("\n");
        
    }
    for (int i = 1; i <= 5; i++){
        for (int j = 1; j <= ((line*2)-1-n)/2; j++){
            printf(" ");
        }
        for (int j = 1; j <= n; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
