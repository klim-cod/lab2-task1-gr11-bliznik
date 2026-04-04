#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int count_letter_in_string(const char *str, char letter) {
    int count = 0;
    char lower_letter = tolower((unsigned char)letter);
    
    if (str == NULL) {
        return 0;
    }
    
    for (size_t i = 0; i < strlen(str); i++) {
        if (tolower((unsigned char)str[i]) == lower_letter) {
            count++;
        }
    }
    return count;
}

int main(int argc, char *argv[]) {
    if (argc < 3) {
        fprintf(stderr, "Ошибка использования:\n");
        fprintf(stderr, "  %s <буква> <предложение1> [предложение2] ...\n", argv[0]);
        fprintf(stderr, "Пример: %s o \"Hello world\" \"How are you?\"\n", argv[0]);
        return EXIT_FAILURE;
    }
    
    char target_letter = argv[1][0];
    if (!isalpha((unsigned char)target_letter)) {
        fprintf(stderr, "Ошибка: второй аргумент должен быть буквой (a-z, A-Z).\n");
        return EXIT_FAILURE;
    }
    
    int num_sentences = argc - 2;
    char **sentences = &argv[2];
    
    printf("========================================\n");
    printf("Исходные данные:\n");
    printf("  Искомая буква: '%c'\n", target_letter);
    printf("  Количество предложений: %d\n\n", num_sentences);
    for (int i = 0; i < num_sentences; i++) {
        printf("  %d: \"%s\"\n", i + 1, sentences[i]);
    }
    
    int total_count = 0;
    printf("\nРезультат подсчета:\n");
    for (int i = 0; i < num_sentences; i++) {
        int count = count_letter_in_string(sentences[i], target_letter);
        total_count += count;
        printf("  Предложение %d: %d вхождений\n", i + 1, count);
    }
    
    printf("\n  ОБЩЕЕ количество букв '%c': %d\n", target_letter, total_count);
    printf("========================================\n");
    
    return EXIT_SUCCESS;
}
