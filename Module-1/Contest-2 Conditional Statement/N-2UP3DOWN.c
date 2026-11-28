#include <stdio.h>

int main()
{
    int x, y; // up(1-4) , down(99-87)
    scanf("%d %d", &x, &y);

    if (y - x <= 2 && x - y <= 3)
    {
        printf("Yes\n");
    }

    // ******************************
    else
    {
        printf("No\n");
    }

    return 0;
}
