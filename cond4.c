#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int year = get_int("Year: ");


    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        printf("%i is a leap year.\n", year);
    }
    else
    {
        printf("%i is not a leap year.\n", year);
    }

    return 0;
}
