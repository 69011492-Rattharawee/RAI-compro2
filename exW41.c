#include <stdio.h>

int main()
{
    int num1,num2;

    printf("Enter first number: ");
    scanf("%d" ,&num1);
    printf("Enter your second number: ");
    scanf("%d",&num2);

    if(num1 == num2)
       printf("Match");
    else
       printf("Does not match. Try agian");

    return 0;
}
