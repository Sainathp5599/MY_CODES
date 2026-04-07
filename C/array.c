#include <stdio.h>
// #include <string.h>

// char *strrev(char *s, int n)
// {
//     int i = 0;
//     char temp;
//     while (i < n / 2) {
//         temp = s[i];                 // 1️⃣ store the current character
//         s[i] = s[n - i - 1];         // 2️⃣ replace it with its counterpart from the end
//         s[n - i - 1] = temp;         // 3️⃣ put the stored character at the end position
//         i++;                          // 4️⃣ move to next pair
//     }
//     return s;                        // return pointer to the reversed string
// }

// int main()
// {
//     char str[10];
//     bzero(str,10);
//     sprintf(str,"abcde");            // copy "abcde" into str
//     printf("%s\n", strrev(5));  // reverse and print
//     return 0;
// }

int main()
{
    int arr[6][2],flag;
    arr[1][1] = 33;
    flag = (((*arr)++ == *arr) && (*(arr + 1) == arr[1]));
    printf("%d",flag);

}
