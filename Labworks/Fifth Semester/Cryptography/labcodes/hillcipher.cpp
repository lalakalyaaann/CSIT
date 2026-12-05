
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100];
    int i, a, b, c1, c2;

    int key[2][2] = {{3, 3}, {2, 5}};
    printf("Name: Kalyan | Roll no : 15 \n");

    printf("Enter plaintext: ");
    scanf("%99s", text);

    int len = strlen(text);

    // Convert plaintext to uppercase
    for (i = 0; i < len; i++) {
        text[i] = toupper((unsigned char)text[i]);
    }

    // Add X if length is odd
    if (len % 2 != 0) {
        text[len] = 'X';
        text[len + 1] = '\0';
        len++;
    }

    printf("Encrypted text: ");

    for (i = 0; i < len; i += 2) {
        a = text[i] - 'A';
        b = text[i + 1] - 'A';

        c1 = (key[0][0] * a + key[0][1] * b) % 26;
        c2 = (key[1][0] * a + key[1][1] * b) % 26;

        printf("%c%c", c1 + 'A', c2 + 'A');
    }

    printf("\n");

    return 0;
}

