Create an enum for months and print how many days each month has.
#include <stdio.h>

enum Month
{
    JANUARY = 1,
    FEBRUARY,
    MARCH,
    APRIL,
    MAY,
    JUNE,
    JULY,
    AUGUST,
    SEPTEMBER,
    OCTOBER,
    NOVEMBER,
    DECEMBER
};

int main()
{
    enum Month month;
    int i;

    for (i = JANUARY; i <= DECEMBER; i++)
    {
        month = i;

        switch (month)
        {
            case APRIL:
            case JUNE:
            case SEPTEMBER:
            case NOVEMBER:
                printf("%d : 30\n", month);
                break;

            case FEBRUARY:
                printf("%d : 28\n", month);
                break;

            default:
                printf("%d : 31\n", month);
        }
    }

    return 0;
}
