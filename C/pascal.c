#include<stdio.h>
#include<unistd.h>

int facto(int i)
{
    int fact = 1;
    for(int k=1;k<=i;k++)
    {
        fact = fact * k;
    }
    return fact;
}

int pas(int n, int r)
{
    int ncr = facto(n)/(facto(r)*facto(n-r));
    return ncr;
}

int main()
{
    int n;
    scanf("%d",&n);

    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n-1;j++)
        {
            printf("  ");
        }
        for(int k=0;k<=i;k++)
        {
           int a = pas(i,k);
            printf("%d ",a);
            sleep(1);
            printf("  ");
        }
        
        printf("\n");
    }
}