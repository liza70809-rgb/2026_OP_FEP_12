#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 500
#define MAX_WORDS 50

void reverse_word(char *word) {
    int len = strlen(word);
    for (int i = 0; i < len / 2; i++) {
        char temp = word[i];
        word[i] = word[len - 1 - i];
        word[len - 1 - i] = temp;
    }
}

int main(void) {
    char text[MAX_LEN];
    char words[MAX_WORDS][100];
    int word_count = 0;
    
    printf("Введіть прислів'я або афоризм (7+ слів):\n");
    fgets(text, MAX_LEN, stdin);
    
    text[strcspn(text, "\n")] = '\0';
    
    char *token = strtok(text, " ,.!?;:-");
    while (token != NULL && word_count < MAX_WORDS) {
        strcpy(words[word_count], token);
        reverse_word(words[word_count]);
        word_count++;
        token = strtok(NULL, " ,.!?;:-");
    }
    
    if (word_count < 7) {
        printf("Потрібно мінімум 7 слів! Введено: %d\n", word_count);
        return 1;
    }
    
    printf("\nСлова зі зворотним порядком символів:\n");
    for (int i = 0; i < word_count; i++) {
        printf("%s\n", words[i]);
    }
    
    return 0;
}