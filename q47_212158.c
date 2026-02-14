#include <cs50.h>
#include <stdio.h>

int add(int a, int b);

int main(void)
{
    int num1 = get_int("Enter first number: ");
    int num2 = get_int("Enter second number: ");

    int sum = add(num1, num2);

    printf("Sum = %d\n", sum);
}

int add(int a, int b)
{
    return a + b;
}
