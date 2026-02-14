#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int a = get_int("Enter first number: ");
    int b = get_int("Enter second number: ");
    int c = get_int("Enter third number: ");

    if (a > b && a > c)
    {
        printf("Largest: %d\n", a);
    }
    else if (b > a && b > c)
    {
        printf("Largest: %d\n", b);
    }
    else if (c > a && c > b)
    {
        printf("Largest: %d\n", c);
    }
    else
    {
        printf("There is a tie among the largest numbers\n");
    }
}
