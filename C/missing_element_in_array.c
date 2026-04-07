#include<stdio.h>
int main()
{
    // int n;
    // printf("Enter the limit of array");
    // scanf("%d",&n);

    int arr[100];
    int sum1=0;
    int sum2=0;

    for(int i = 0; i<=100-1; i++)
    {
        if(i!=56){
        arr[i]=i;
        //printf("%d ",arr[i]);
        sum2 = sum2 + i;
        
    }
    }

     for(int i = 0; i<=100-1; i++)
    {
       sum1 = sum1 + i;
   }

    printf("%d",sum1-sum2);
}








