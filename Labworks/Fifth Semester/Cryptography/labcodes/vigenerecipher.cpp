
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100], key[100];
    int i, len, keyLen;
    printf("Name: Kalyan | Roll no : 15 \n");

    printf("Enter plaintext: ");
    scanf("%99s", text);

    printf("Enter keyword: ");
    scanf("%99s", key);

    len = strlen(text);
    keyLen = strlen(key);

    printf("Encrypted text: ");

    for (i = 0; i < len; i++) {
        char p = toupper((unsigned char)text[i]);
        char k = toupper((unsigned char)key[i % keyLen]);

        char c = ((p - 'A' + k - 'A') % 26) + 'A';

        printf("%c", c);
    }

    printf("\n");

    return 0;
}

