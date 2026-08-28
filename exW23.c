#include<stdio.h>
int main()
{
float point;
char name[20];
char gender;
printf("Enter your name : ");
scanf("%[^\n]",name);
printf("Enter your point : ");
scanf("%f",&point);
printf("Enter your gender : ");
scanf(" %c",&gender);

printf("Name : %s, Point : %0.2f\n , Gender : %c",name,point,gender);
return 0;
}