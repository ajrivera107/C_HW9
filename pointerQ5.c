#include <stdio.h>

void reverse(int *arr, int n) {

int *start = arr;
int *end = arr + n - 1;

while (start < end) {
	int temp = *start;
	*start = *end;
	*end = temp;

	start++;
	end--;
}
}

int main() {

int size;
int i;

printf("Enter the number of elements in array: ");
scanf("%d", &size);
int arr[size];

printf("Enter array elements:\n");
for(i = 0; i < size; i++) {
	scanf("%d", &arr[i]);
}

reverse(arr, size);

printf("Array in reverse: ");
for(i = 0; i < size; i++) {
	printf("%d ", arr[i]);
}
printf("\n");

return 0;
}
