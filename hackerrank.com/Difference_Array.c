// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include <stdlib.h>
// int main()
// {   int t;
//     scanf("%d", &t);
//     while (t--){
//     int n;
//     scanf("%d", &n);
//     int a[n];
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&a[i]);
//     }

//     int b[n];
//     for(int i=0;i<n;i++)
//     {
//         b[i] - a[i];
//     }

//     for(int i=0;i<n-1;i++)
//     {
//         for(int j=i+1;j<n;j++)
//         {
//             if(b[i] > b[j])
//             {
//                 int temp = b[i];
//                 b[i] = b[j];
//                 b[j] = temp;
//             }
//         }
//     }

//     for(int i=0;i<n;i++)
//     {
//         printf("%d ",b[i]);
//     }
//     printf("\n");
//     for(int i=0;i<n;i++)
//     {
//         printf("%d ",a[i]);
//     }

//     }
//     return 0;
// }
#include <stdio.h>

int main() {
    int T, N;

    
    scanf("%d", &T);

    while (T--) {
        
        scanf("%d", &N);

        
        int A[N], B[N], C[N];

        
        for (int i = 0; i < N; i++) {
            scanf("%d", &A[i]);
        }

        
        for (int i = 0; i < N; i++) {
            B[i] = A[i];
        }

        
        for (int i = 1; i < N; i++) {
            int key = B[i];
            int j = i - 1;

            while (j >= 0 && B[j] > key) {
                B[j + 1] = B[j];
                j--;
            }
            B[j + 1] = key;
        }

        
        for (int i = 0; i < N; i++) {
            C[i] = abs(A[i] - B[i]);
        }

        
        for (int i = 0; i < N; i++) {
            printf("%d ", C[i]);
        }
        printf("\n");
    }

    return 0;
}

