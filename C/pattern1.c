// #include <stdio.h>
// int main()

// {
//     int n;
//     scanf("%d", &n);
//     int k = n;

//     for (int i = 1; i <= n; i++)
//     {
//         for (int k = i; k <= n; k++)
//         {
//             printf("  ");
//         }
//         for (int j = 1; j <= i; j++)
//         {
//             printf("%d ", j);
//         }
//         for (int a = i - 1; a >= 1; a--)
//         {
//             printf("%d ", a);
//         }
//         printf("\n");
//     }
// }
#include <stdio.h>
int main()

{
    int n;
    scanf("%d", &n);
    int k = n;
    int a=1;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if(i==a || i==k || j==a || j==k){
                printf("%d ",k);
            }
            k--;
            a++;
            }
        }
        printf("\n");
    }