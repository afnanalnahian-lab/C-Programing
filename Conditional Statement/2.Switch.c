// Switch statement is used to perform different actions based on different conditions. It is a control statement that allows a variable to be tested for equality against a list of values. Each value is called a case, and the variable being switched on is checked for each case.

#include<stdio.h>

int main(){

    int day;

    printf("Enter a day number (1-7): ");
    scanf("%d", &day);

    switch(day) {
        case 1: // Cannot use '' in case statement. It is used to define a block of code that will be executed if the value of the variable matches the case value. In this case, if the value of 'day' is 1, the code block for case 1 will be executed. Example: if day = 1, then the code block for case 1 will be executed and "Monday" will be printed.
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3: // Case statement is used to define a block of code that will be executed if the value of the variable matches the case value. In this case, if the value of 'day' is 3, the code block for case 3 will be executed.    
            printf("Wednesday\n");
            break; // Break statement is used to exit the switch statement after a case has been executed. If break is not used, the program will continue to execute the next case(s) until a break is encountered or the switch statement ends.
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        case 7:
            printf("Sunday\n");
            break;
        default:
            printf("Invalid day number\n"); // Default case is executed if none of the above cases match
    }
    return 0;
    /* If we don't use break statement in case 1, then the program will continue to execute the next case(s) until a break is encountered or the switch statement ends. 
    This is called fall-through behavior. For example, if day = 1 and there is no break statement in case 1, then the program will print "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", and "Sunday" 
    because it will continue to execute all the cases until it reaches a break statement or the end of the switch statement. */
}