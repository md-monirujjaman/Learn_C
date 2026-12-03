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

    int total = 0;
    for (int count = 1; count <= birthdayCount; count++)
    {
        total += count;
    }
    printf("\nSum from 1 to %d: %d\n", birthdayCount, total);

    printf("\nOdd numbers:\n");
    for (int count = 1; count <= birthdayCount; count++)
    {
        if (count % 2 == 0)
        {
            continue;
        }
        printf("%d\n", count);
    }

    printf("\nStop at 3:\n");
    for (int count = 1; count <= birthdayCount; count++)
    {
        if (count > 3)
        {
            break;
        }
        printf("%d\n", count);
    }

    printf("\nMultiplication table:\n");
    for (int row = 1; row <= birthdayCount; row++)
    {
        for (int column = 1; column <= birthdayCount; column++)
        {
            printf("%d x %d = %d\n", row, column, row * column);
        }
    }

    return 0;
}

