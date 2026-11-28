#include <stdio.h>

int main()
{

    int n;
    scanf("%d", &n);

    if (n <= (int)pow(10, 3) - 1)
    {
        printf("%d\n", n);
    }
    return 0;
}