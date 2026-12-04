// Pointer in Structure.

#include<stdio.h>

struct Point{ //Global Pointer - It can be used in every Function
     int x;
     int y;
    };


int main() {

    struct Point p = {1, 2};
    struct Point *ptr = &p;

    printf("X = %d, Y = %d\n", ptr->x, ptr->y);
    printf("X = %d, Y = %d\n", (*ptr).x, (*ptr).y);


    return 0;
}
