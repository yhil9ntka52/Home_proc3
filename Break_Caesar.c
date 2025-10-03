#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char text[1000];
    int freq[26] = {0};

    printf("Enter encrypted text: ");
    fgets(text, sizeof(text), stdin);

    for (int i = 0; text[i] != '\0'; i++) {
        if (isalpha((unsigned char)text[i])) {
            char c = tolower((unsigned char)text[i]);
            freq[c - 'a']++;
        }
    }

    int max = 0;
    int index = 0;
    for (int i = 0; i < 26; i++) {
        if (freq[i] > max) {
            max = freq[i];
            index = i;
        }
    }

    int key = (index - ('e' - 'a') + 26) % 26;
    printf("Estimated key: %d\n", key);

    return 0;
}
