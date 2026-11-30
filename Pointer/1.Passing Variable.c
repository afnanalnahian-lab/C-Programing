
/*
 * RULES FOR PASSING VARIABLES TO FUNCTIONS (CALL BY REFERENCE):
 * 1. In main() [Function Call]: Use '&' (Address-of) to send the memory address. Do NOT use '*'. -> func(&a);
 * 2. In Function Parameter: Use '*' (Pointer) to receive the address. Do NOT use '&'. -> void func(int *x)
 * 3. Inside Function Body: Use '*' to access or modify the original value. -> *x = 50;
 * 
 * EXCEPTION (Arrays): No '&' needed when passing an array, as its name is already an address. -> func(arr);
 */

#include <stdio.h>

void modifyValue(int *x) { // 2. Use '' in parameter
    *x = 50;               // 3. Use '' inside function to change original value
}

int main() {
    int a = 10;
    modifyValue(&a);       // 1. Use '&' in main() to pass the address
    
    printf("Updated value: %d\n", a); // Output: 50
    
    return 0;
}

