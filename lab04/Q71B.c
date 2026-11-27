#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    int marks;
};

void display(struct student[], int);

int main()
{
    struct student s[3];
    int i;

    for(i = 0; i < 3; i++)
    {
        printf("\nEnter details of student %d:\n", i+1);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    display(s, 3);

    return 0;
}

void display(struct student s[], int n)
{
    int i;

    printf("\nStudents having marks greater than 500:\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].marks > 500)
        {
            printf("\nRoll Number = %d", s[i].roll);
            printf("\nName = %s", s[i].name);
            printf("\nMarks = %d\n", s[i].marks);
        }
    }
}