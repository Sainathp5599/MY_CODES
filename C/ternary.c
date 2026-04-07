#include<stdio.h>
int main()
{
    int a = 5, b = 10, c = 8;
    int max = (a>b) ? (a<c?:c):(b>c?b:c);
    printf("max = %d",max);
}