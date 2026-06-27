#include <stdio.h>
#include <string.h>

int main()
{
    char a[1001];
    scanf("%s", a);
    int i;
    char b[1001];
    int n = strlen(a);
    for (i = 0; i < n; i++)
    {
        b[n - 1 - i] = a[i];
    }
    b[n]='\0';
    if (strcmp(a, b) == 0)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}
