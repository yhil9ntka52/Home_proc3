#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

int main() {
    int n;
    int key;

    printf("Enter the number of characters to encrypt: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of characters.\n");
        return 1;
    }

    printf("Enter encryption key [-128, 127]: ");
    if (scanf("%d", &key) != 1 || key < -128 || key > 127) {
        printf("Invalid encryption key.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        char c;
        int valid = 0;

        while (!valid) {
            printf("Enter character %d: ", i);
            scanf(" %c", &c);

            if (!isalpha(c)) {
                printf("Invalid input: must be a valid alphabetic character\n");
            } else {
                valid = 1;
                char base = isupper(c) ? 'A' : 'a';
                int pos = c - base;
                int encrypted_pos = (pos + key) % 26;
                if (encrypted_pos < 0) encrypted_pos += 26;
                char encrypted = base + encrypted_pos;
                printf("Encrypted character: %c\n", encrypted);
            }
        }
    }

    return 0;
}
