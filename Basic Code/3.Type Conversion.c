// Type Conversion: Implicit and Explicit 
// Implicit Conversion: When a value of one data type is assigned to another data type, the compiler automatically converts the value to the appropriate type. This is known as implicit conversion or type casting. For example, when an integer is assigned to a float variable, the integer is automatically converted to a float.   
// Explicit Conversion: When a value of one data type is explicitly converted to another data type using a cast operator, it is known as explicit conversion or type casting. For example, when a float is explicitly converted to an integer using the (int) cast operator, the float value is truncated to an integer value.

#include<stdio.h>
#include<math.h>

int main(){ 

    // Implicit Conversion 
    int a = 10;
    float b = a; // Implicit conversion from int to float. Output: 10.000000
    printf("Implicit Conversion: int a = 10; float b = a; Output: %f\n", b);
    // Explicit Conversion
    float c = 10.5;
    int d = (int)c; // Explicit conversion from float to int. Output: 10 // compiler forces the conversion of float to int using the (int) cast operator, which truncates the decimal part of the float value.
    printf("Explicit Conversion: float c = 10.5; int d = (int)c; Output: %d\n", d);      
    
    printf("\n");
    // int op float = float // 2 * 2.0 = 4.0 
    printf("2 * 2.0 = %f\n", 2 * 2.0);
    //printf("2 * 2.0 = %d\n", 2 * 2.0); // Output alawys be  0 because we know output will float deta type.

    return 0;
}