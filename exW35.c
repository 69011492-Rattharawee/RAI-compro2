#include <stdio.h>

int main()
{
    char name[100],sur[100],univer[100];
    float height;
    int age;
   

    printf("Enter your full name: ");
    scanf("%s %s", name, sur);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter your Height: ");
    scanf("%f", &height);
    printf("Enter your University Name: ");
    scanf("%s", univer);

    printf("Hi! Everyone. This is %c.%s from %s. I am %d years old and my height is %.1f cm tall", sur[0], name, univer, age, height);
}