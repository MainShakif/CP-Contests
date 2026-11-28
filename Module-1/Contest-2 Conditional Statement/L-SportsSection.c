#include <stdio.h>
int main()
{
    int x;
    scanf("%d", &x);

    if (x >= 1 && x <= 7)
    {
        printf("NO\n");
    }
    else
    {
        printf("YES\n");
    }

    return 0;
}