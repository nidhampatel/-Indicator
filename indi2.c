
#include <stdio.h>

int main() {
    char str[100];
    char *p;
    int length = 0;

    printf("Enter any string: ");
    gets(str);   // for exam use (teacher usually allows)

    p = str;

    while (*p != '\0') {
        length++;
        p++;
    }

    printf("The length of a string is: %d", length);

    return 0;
}
