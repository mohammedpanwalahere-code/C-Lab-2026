#include <stdio.h>
#include <string.h>

int main() {
    char st[100], rev[100];
    char *p, *q;

    printf("Enter the text: ");
    scanf(" %[^\n]",st);

    p = st + strlen(st) - 1;
    q = rev;
    while (p >= st)
        *q++ = *p--;
    *q = '\0';

    printf("Original: %s\nReversed: %s\n", st, rev);
    return 0;
}