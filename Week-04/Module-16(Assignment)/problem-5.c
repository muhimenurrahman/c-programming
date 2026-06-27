#include <stdio.h>
#include <string.h>
int is_palindrome(char a[])
{
    int i;
    char b[100];
    int n = strlen(a);
    for (i = 0; i < n; i++)
    {
        b[n - 1 - i] = a[i];
    }
    b[n]='\0';
    if (strcmp(a, b) == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    char a[100];
    scanf("%s", a);
    int p = is_palindrome(a);
    if (p == 1) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }
    return 0;
}
