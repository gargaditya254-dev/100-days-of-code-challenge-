Assign explicit values starting from 10 and print them.
#include <stdio.h>

enum Numbers
{
    FIRST = 10,
    SECOND,
    THIRD,
    FOURTH
};

int main()
{
    enum Numbers a = FIRST;
    enum Numbers b = SECOND;
    enum Numbers c = THIRD;
    enum Numbers d = FOURTH;

    printf("%d\n", a);
    printf("%d\n", b);
    printf("%d\n", c);
    printf("%d\n", d);

    return 0;
}
