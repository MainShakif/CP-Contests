#include <stdio.h>

int main()
{
    // * standard value given :  weight = 60kg, height = 130cm
    int w, h;
    scanf("%d%d", &w, &h);
    if (60 <= w && 130 >= h)
    {
        printf("Yes\n");
    }
    else
    {
        printf("No\n");
    }
    return 0;
}