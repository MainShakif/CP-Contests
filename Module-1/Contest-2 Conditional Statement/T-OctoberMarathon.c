#include <stdio.h>
int main()
{
    int x;
    scanf("%d", &x);

    // *If the total time taken is less than 3 hours, they receive a GOLD medal.

    if (x < 3)
    {
        printf("GOLD\n");
    }
    // *If the total time taken is greater than equal to 3 hours but less than 6 hours, they receive a SILVER medal.
    else if (x >= 3 && x < 6)
    {
        printf("SILVER\n");
    }

    // * If the total time taken is greater than equal to 6 hours, they receive a BRONZE medal.

    else
    {
        printf("BRONZE\n");
    }
    return 0;
}