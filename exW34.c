#include <stdio.h>

int main()
{
    char name[100];
    float Proscr, Calscr, gpa, Physcr;
    int stuID;
   

    printf("Enter your name: ");
    scanf("%[^\n]", name);
    printf("Enter your student ID: ");
    scanf("%d", &stuID);
    printf("Enter your Programming score: ");
    scanf("%f", &Proscr);
    printf("Enter your Physics score: ");
    scanf("%f", &Physcr);
    printf("Enter your Calculus score: ");
    scanf("%f", &Calscr);

    gpa = (Proscr + Physcr + Calscr) / 3;
    printf("Hi %s(%d)! Your GPA is %.2f\n", name, stuID, gpa);
    }