#include <stdio.h>

int main() 
{
    int integerValue;
    float floatValue;
    char characterValue;

    printf("Please enter an integer value: ");
    scanf("%d", &integerValue);
    printf("You entered %d\n", integerValue);

    printf("Please enter a float value: ");
    scanf("%f", &floatValue);
    printf("You entered %g\n", floatValue);

    printf("Please enter a character: ");
    scanf(" %c", &characterValue);
    printf("You entered %c\n", characterValue);

    return 0;
}
