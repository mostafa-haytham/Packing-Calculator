#include <stdio.h>
int main(void)
{
    int num, capacity;

    printf("Enter the number of the items: ");

    if (scanf("%d", &num) != 1 || num < 0)
    {
        printf("Invalid input\n");
        return 1;
    }
    if (num == 0)
    {
        printf("There are no items and no packages\n");
        return 0;
    }

    printf("Enter the capacity of the package: ");

    if (scanf("%d", &capacity) != 1 || capacity <= 0)
    {
        printf("Invalid input\n");
        return 1;
    }

    if (num % capacity != 0)
    {

        printf("We have %d packages, remainder %d, and we need %d more items to fill another package\n",
               num / capacity, num % capacity, capacity - num % capacity);
        return 0;
    }
    else
    {

        printf("We have %d packages\n", num / capacity);
        return 0;
    }
}
