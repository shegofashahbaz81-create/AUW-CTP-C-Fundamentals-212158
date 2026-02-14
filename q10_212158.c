#include <stdio.h>

int main(void)
{
    char letter;

    printf("Enter a character: ");
    scanf(" %c", &letter);  // note the space before %c

    printf("You entered: %c\n", letter);

    return 0;
}
