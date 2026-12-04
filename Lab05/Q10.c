#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int vowels = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    ptr = str;

    while (*ptr != '\0') {
        char ch = *ptr;

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
        ptr++;
    }

    printf("Number of vowels: %d\n", vowels);

}