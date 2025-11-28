#include <stdio.h>

void swap(int *a, int *b) {

int temp = *a;
*a = *b;
*b = temp;

}

int main() {

int x = 6;
int y = 13;

printf("(x) int value: %d\n", x);
printf("(y) int value: %d\n", y);

swap(&x, &y);

printf("\nAfter swap:\n");
printf("(x) new value: %d\n", x);
printf("(y) new value: %d\n", y);


return 0;
}
