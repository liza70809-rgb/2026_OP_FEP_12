#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_valid_email(const char *email) {
    int len = strlen(email);
    if (len < 5) return 0;
    
    char *at = strchr(email, '@');
    if (at == NULL) return 0;
    if (at == email) return 0;
    if (strchr(at + 1, '@') != NULL) return 0;
    
    for (char *p = (char*)email; p < at; p++) {
        if (!(isalnum(*p) || *p == '.' || *p == '_' || *p == '-')) {
            return 0;
        }
    }
    
    char *dot = strchr(at + 1, '.');
    if (dot == NULL) return 0;
    if (dot == at + 1) return 0;
    
    char *last_dot = strrchr(email, '.');
    if (strlen(last_dot + 1) < 2) return 0;
    
    for (char *p = at + 1; *p; p++) {
        if (!(isalnum(*p) || *p == '.' || *p == '-')) {
            return 0;
        }
    }
    
    if (email[len - 1] == '.') return 0;
    
    return 1;
}

int main(void) {
    char email[100];
    
    printf("Введіть адресу електронної пошти: ");
    fgets(email, sizeof(email), stdin);
    email[strcspn(email, "\n")] = '\0';
    
    if (is_valid_email(email)) {
        printf("Адреса правильна\n");
    } else {
        printf("Адреса неправильна\n");
    }
    
    return 0;
}