Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
#include <stdio.h>

enum Status
{
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main()
{
    enum Status status;
    int choice;

    scanf("%d", &choice);

    status = choice;

    switch (status)
    {
        case SUCCESS:
            printf("Success");
            break;

        case FAILURE:
            printf("Failure");
            break;

        case TIMEOUT:
            printf("Timeout");
            break;

        default:
            printf("Invalid");
    }

    return 0;
}
