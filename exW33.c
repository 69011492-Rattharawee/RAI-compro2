#include <stdio.h>

int main()

{
    char name[20];
    int age;
    int height;
    int weight;
    char gender[100];
    char education[20];

    printf("Enter your name: ");
    scanf("%[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your height (in cm): ");
    scanf("%d", &height);

    printf("Enter your weight (in kg): ");
    scanf("%d", &weight);

    printf("Enter your gender: ");
    scanf(" %[^\n]", &gender);

    printf("Enter your education level: ");
    scanf(" %[^\n]", &education);

    printf("\n");

    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Height: %d cm\n", height);
    printf("Weight: %d kg\n", weight);
    printf("Gender: %s\n", gender);
    printf("Education Level: %s\n", education);
    
    return 0;
}