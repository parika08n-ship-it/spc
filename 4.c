#include<stdio.h>
int main()
{
    char name[50];
    int age;
    float marks1, marks2, marks3;
    float total , percentage;
    printf("Enter name ");
    scanf("%s", &name);
    printf("Enter age");
    scanf("%d", &age);
    printf("Enter marks of subject 1");
    scanf("%f", &marks1);
    printf("Enter marks of subject 2");
    scanf("%f", &marks2);
    printf("Enter marks of subject 3");
    scanf("%f", &marks3);
    //Total marks;
    total = marks1 + marks2 + marks3;
    //calculate percentage
    percentage= (total / 300)*100;
    //details
    printf("\n***************************************************");
    printf("\n Student Details");
    printf("\n***************************************************");
    printf("\nName : %s\n", name);
    printf("\nAge  : %d\n", age);
    printf("\nSubject 1 : %.2f marks\n",marks1);
    printf("\nSubject 2 : %.2f marks\n",marks2);
    printf("\nSubject 3 : %.2f marks\n",marks3);
    printf("\n******************************************************");
    printf("\nTotal Marks : %.2f\n",total);
    printf("\nPercentage :  %.2f\n",percentage);
    printf("********************************************************\n");
    return 0;
}

