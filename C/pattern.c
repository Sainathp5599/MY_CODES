#include <stdio.h>
int main()
{

    int n;

    scanf("%d", &n);
    int k = n * (n + 1) / 2;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i - 1; j++)
        {
            // for(int k=15;k>=1;k--){
            //     printf("%d",k);
            // }
            printf("   ");
        }
        for (int j = i; j <= n; j++)
        {
            printf("%3d", k);
            k--;
        }
        printf("\n");
    }
}