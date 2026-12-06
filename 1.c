
#include <stdio.h>
struct Student
{
    int rollno;
    char name[50];
    int marks[3];
    int total;
    float percentage;
};
int main()
{
    struct Student s;
    // Input student details
    printf("Enter Roll Number: ");
    scanf("%d", &s.rollno);
    printf("Enter Student Name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter marks in three subjects:\n");
    for(int i = 0; i < 3; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &s.marks[i]);
    }
    // Calculate total marks
    s.total = 0;
    for(int i = 0; i < 3; i++)
    {
        s.total = s.total + s.marks[i];
    }
    // Calculate percentage
    s.percentage = (s.total / 300.0) * 100;
    // Display student result
    printf("\n----- STUDENT RESULT -----\n");
    printf("Roll Number: %d\n", s.rollno);
    printf("Name: %s\n", s.name);
    printf("Total Marks: %d/300\n", s.total);
    printf("Percentage: %.2f%%\n", s.percentage);
    return 0;
}
