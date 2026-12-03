0#include <stdio.h>

int main()
{
    int birthdayCount = 5;

    for (int count = 1; count <= birthdayCount; count++)
    {
        printf("happy birthday %d\n", count);
    }

    printf("\nWhile loop:\n");
    int count = 1;
    while (count <= birthdayCount)
    {
        printf("happy birthday %d\n", count);
        count++;
    }

    printf("\nDo-while loop:\n");
    int doCount = 1;
    do
    {
        printf("happy birthday %d\n", doCount);
        doCount++;
    } while (doCount <= birthdayCount);

    printf("\nCountdown:\n");
    for (int count = birthdayCount; count > 0; count--)
    {
        printf("%d\n", count);
    }

    return 0;
}

