#include <stdio.h>

void copy(char *dest, char *src) {

while (*src != '\0') {
	*dest = *src;
	dest++;
	src++;
}
*dest = '\0';
}

int main() {

char source[50];
char destination[50];

printf("Enter a string: ");
scanf("%s", source);

copy(destination, source);

printf("Copied string: %s\n", destination);

return 0;
}
