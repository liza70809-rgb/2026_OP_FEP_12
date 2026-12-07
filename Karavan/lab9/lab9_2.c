#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_PEOPLE 30
#define MAX_LEN 100

typedef struct {
    int number;
    char surname[50];
    char name[50];
} Person;

int compare(const void *a, const void *b) {
    Person *p1 = (Person *)a;
    Person *p2 = (Person *)b;
    
    int cmp = strcmp(p1->name, p2->name);
    if (cmp == 0) {
        return strcmp(p1->surname, p2->surname);
    }
    return cmp;
}

int main(void) {
    Person people[MAX_PEOPLE];
    int count = 0;
    char line[MAX_LEN];
    
    printf("Введіть список (формат: Номер Прізвище Ім'я)\n");
    printf("Для завершення вводу введіть порожній рядок:\n\n");
    
    while (count < MAX_PEOPLE) {
        if (fgets(line, MAX_LEN, stdin) == NULL) break;
        if (line[0] == '\n') break;
        
        if (sscanf(line, "%d %s %s", 
                   &people[count].number, 
                   people[count].surname, 
                   people[count].name) == 3) {
            count++;
        }
    }
    
    if (count < 10) {
        printf("Потрібно мінімум 10 учасників! Введено: %d\n", count);
        return 1;
    }
    
    char unique_names[MAX_PEOPLE][50];
    int unique_count = 0;
    int total_surname_len = 0;
    
    for (int i = 0; i < count; i++) {
        total_surname_len += strlen(people[i].surname);
        
        int found = 0;
        for (int j = 0; j < unique_count; j++) {
            if (strcmp(unique_names[j], people[i].name) == 0) {
                found = 1;
                break;
            }
        }
        if (!found) {
            strcpy(unique_names[unique_count], people[i].name);
            unique_count++;
        }
    }
    
    double avg_surname = (double)total_surname_len / count;
    
    printf("\n- Статистика \n");
    printf("Кількість різних імен: %d\n", unique_count);
    printf("Середня довжина прізвищ: %.2f\n", avg_surname);
    
    qsort(people, count, sizeof(Person), compare);
    
    printf("\n- Список в алфавітному порядку (за ім'ям) \n");
    for (int i = 0; i < count; i++) {
        printf("%d %s %s\n", 
               people[i].number, 
               people[i].name, 
               people[i].surname);
    }
    
    return 0;
}