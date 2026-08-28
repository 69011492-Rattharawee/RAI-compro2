#include <stdio.h>

int main()
{
    float num1,num2,num3, avg;
    char name[50],grade;
    printf("Enter your name : ");
    scanf("%s",&name); 
    printf("Enter your Calculus score: ");
    scanf("%f",&num1);
    printf("Enter your Physic score: ");
    scanf("%f",&num2);
    printf("Enter your Science score: ");
    scanf("%f",&num3);
    avg = (num1 + num2 + num3)/3;


    if(avg>=80){
     grade = 'A';
    }
    else if(avg>=70 && avg<=80){
    
     grade = 'B';
    }
    
    else if(avg>=60 && avg<=70){

     grade = 'C';
    }
    
    else if(avg>=50 && avg<=60){

     grade = 'D';
    }
    
    else{
     grade = 'F';
    }
    printf("%s, your average is %.2f. You got grade %c.",name,avg,grade);


    return 0;
}