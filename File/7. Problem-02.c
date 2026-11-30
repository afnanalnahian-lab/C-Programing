// To input student information from a user and enter it to a file.

#include<stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen ("Student Information.txt","w");
    
    char name[100];
    int age;
    float cgpa;

    printf ("Enter Name : \n");
    scanf ("%[^\n]", &name);
    printf ("Enter Age : \n");
    scanf ("%d", &age);
    printf ("Enter CGPA : \n");
    scanf ("%f", &cgpa);

    fprintf ( fptr, "Student Name : %s\n", name );
    fprintf ( fptr, "Student Age : %d\n", age );
    fprintf ( fptr, "Student CGPA : %.2f\n", cgpa );

    fclose ( fptr );

    return 0;
}