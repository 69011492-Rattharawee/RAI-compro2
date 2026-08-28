#include <stdio.h>

int main()
{
    int num1;
    printf("Enter a number: ");
    scanf("%d" , &num1);

    switch (num1>=1 && num1<=100)
    {
        case 1:
           switch(num1%2==0)
               {
                case 1:
                printf("%d is an even number",num1);
                break;
                case 0:
                printf("%d is an odd number");
                break;
               }
               break;
        case 0:
           printf("%d is out of range",num1);
           break;
    }
       
    return 0;











}