// Operation of files - 1.Create of files 2.Open a file 3.Close a file 4.Read from a file 5.Write in a file
// Text file - textual data. Example: .txt .c .java
// Binary data - binay data. Example: .exe .mp3

// FILE *fptr. // file pointer
// fopen("file name", mode); // Opening a file. Mode - read/write

#include<stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen ("Hello World","r");
    if (fptr == NULL)
    {
        printf("file does not exist\n");
    } else {
        fclose(fptr);
    }

    return 0;

// r = read, rb = read, bn = binary, w = write, wb = write in binary, a = appnd.
    
}