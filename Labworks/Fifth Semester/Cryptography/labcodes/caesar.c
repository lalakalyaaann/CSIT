#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char plain_text[20], cipher_text[20];
    int key, i, length;
    printf("Enter the plain text: ");
    scanf("%19s", plain_text);
    printf("Enter the key value: ");
    scanf("%d", &key);
    key %= 26;

    printf("The plain text is %s", plain_text);
    printf("\nThe encrypted text is: ");
    length = strlen(plain_text);
    for (i = 0; i < length; i++)
    {
        if (isupper((unsigned char)plain_text[i]))
            cipher_text[i] = 'A' + (plain_text[i] - 'A' + key + 26) % 26;
        else if (islower((unsigned char)plain_text[i]))
            cipher_text[i] = 'a' + (plain_text[i] - 'a' + key + 26) % 26;
        else
            cipher_text[i] = plain_text[i];
        printf("%c", cipher_text[i]);
    }
    cipher_text[length] = '\0';
    printf("\nThe decrypted text is: ");

    for (i = 0; i < length; i++)
    
    {
        if (isupper((unsigned char)cipher_text[i]))
            plain_text[i] = 'A' + (cipher_text[i] - 'A' - key + 26) % 26;
        else if (islower((unsigned char)cipher_text[i]))
            plain_text[i] = 'a' + (cipher_text[i] - 'a' - key + 26) % 26;
        else
            plain_text[i] = cipher_text[i];
        printf("%c", plain_text[i]);
    }
    return 0;
}
