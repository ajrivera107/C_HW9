#include <stdio.h>
#include <string.h>

int length(char *s) {

char *p = s;

while (*p != '\0') {
	p++;
}

return p - s;

}

int main() {

char str[50];

printf("Enter a string: ");
scanf("%s", str);

int len = length(str);

printf("Length of the string: %d\n", len);

return 0;
}
