Show that enums store integers by printing assigned values.
#include <stdio.h>

enum Values
{
    FIRST = 10,
    SECOND = 20,
    THIRD = 30
};

int main()
{
    enum Values a = FIRST;
    enum Values b = SECOND;
    enum Values c = THIRD;

    printf("%d\n", a);
    printf("%d\n", b);
    printf("%d\n", c);

    return 0;
}
