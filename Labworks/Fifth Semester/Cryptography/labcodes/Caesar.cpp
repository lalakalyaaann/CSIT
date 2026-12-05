#include <stdio.h>
#include <string.h>

int main() {
    char plain_text[20], cipher_text[20];
    int key, i, length;

    printf("Enter the plain text: ");
    scanf("%s", plain_text);

    printf("Enter the key value: ");
    scanf("%d", &key);

    printf("\nThe plain text is: %s", plain_text);

    length = strlen(plain_text);

    printf("\nThe encrypted text is: ");

    // Encryption
    for (i = 0; i < length; i++) {
        cipher_text[i] = plain_text[i] + key;

        if ((plain_text[i] >= 'A' && plain_text[i] <= 'Z' &&
             cipher_text[i] > 'Z') ||
            (plain_text[i] >= 'a' && plain_text[i] <= 'z' &&
             cipher_text[i] > 'z')) {
            cipher_text[i] = cipher_text[i] - 26;
        }

        printf("%c", cipher_text[i]);
    }

    cipher_text[length] = '\0';

    printf("\nThe decrypted text is: ");

    // Decryption
    for (i = 0; i < length; i++) {
        plain_text[i] = cipher_text[i] - key;

        if ((cipher_text[i] >= 'A' && cipher_text[i] <= 'Z' &&
             plain_text[i] < 'A') ||
            (cipher_text[i] >= 'a' && cipher_text[i] <= 'z' &&
             plain_text[i] < 'a')) {
            plain_text[i] = plain_text[i] + 26;
        }

        printf("%c", plain_text[i]);
    }

    return 0;
}
