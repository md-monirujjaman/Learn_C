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

    return 0;
}

