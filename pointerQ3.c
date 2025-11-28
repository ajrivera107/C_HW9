#include <stdio.h>

int main() {

int x;
int y;

printf("Enter x value:\n");
scanf("%d", &x);

printf("Enter y value:\n");
scanf("%d", &y);

int *px = &x;
int *py = &y;

int sum = *px + *py;

printf("Sum of x and y: %d\n", sum);



return 0;
}
