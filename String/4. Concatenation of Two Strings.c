//Concatenation of Two Strings.

#include<stdio.h>
#include<string.h>
int main()
{
    char str1[50]="Hello";
    char str2[]=" World";

    strcat(str1,str2);
    //strncat(str1,str2,3); Output- "Hello Wo"

    printf("\n\n");
    printf("The concrated String is %s\n", str1);

    return 0;
}
