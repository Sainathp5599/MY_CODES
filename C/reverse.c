#include <stdio.h>

void reverse(int arr[])
{
    for (int i = 2, j = 6; i < j; i++, j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

int main()
{
    int arr[7] = {2, 4, 5, 2, 5, 7, 3};
    reverse(arr);

    for (int i = 0; i <= 6; i++)
    {
        printf("%d ", arr[i]);
    }
}
6