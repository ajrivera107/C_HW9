#include <stdio.h>

int main() {

int myNums[5] = {9, 13, 25, 37, 40};
int *ptr = myNums;

printf("%d\n", *ptr);
printf("%d\n", *(ptr + 1));
printf("%d\n", *(ptr + 2));
printf("%d\n", *(ptr + 3));
printf("%d\n", *(ptr + 4));

return 0;
}
