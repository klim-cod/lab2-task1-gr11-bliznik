#include <stdio.h>
#include <string.h>

int countChar(const char *str, char target) {
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == target) {
            count++;
        }
    }

    return count;
}

int main(int argc, char *argv[]) {
    char letter;
    int total = 0;

    if (argc < 2) {
        printf("Usage: %s string1 string2 ...\n", argv[0]);
        return 1;
    }

    printf("Enter a letter: ");
    scanf(" %c", &letter);

    printf("\nInput strings:\n");

    for (int i = 1; i < argc; i++) {
        printf("%s\n", argv[i]);

        int count = countChar(argv[i], letter);
        total += count;
    }

    printf("\nLetter: %c\n", letter);
    printf("Total occurrences: %d\n", total);

    return 0;
}
