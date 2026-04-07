#include<stdio.h>
int main()
{
    int count = 0;

    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++)
        {
            if(i%2!=0)
            printf("%d ",++count);
            else
            printf("%d ",count--);
        }
        count = count + 5;
        printf("\n");

    }
}