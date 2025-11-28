#include <stdio.h>

int main() {

int myInt = 5;
char myChar = 'M';
double myDouble = 12345.6789;

int* ptr = &myInt;
char* ptr1 = &myChar;
double* ptr2 = &myDouble;

printf("Integer value: %d\n", myInt);
printf("Character value: %c\n", myChar);
printf("Double value: %lf\n", myDouble);

printf("\nMemory addresses without pointer:\n");
printf("Integer: %p\n", &myInt);
printf("Character: %p\n", &myChar);
printf("Double: %p\n", &myDouble);

printf("\nMemory addresses with pointer:\n");
printf("Integer: %p\n", ptr);
printf("Character: %p\n", ptr1);
printf("Double: %p\n", ptr2);

return 0;
}
