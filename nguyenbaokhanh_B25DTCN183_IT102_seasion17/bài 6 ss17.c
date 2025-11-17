#include <stdio.h>
#include <string.h>
int main(){
    char str[500];
    char longest[100] = "";
    char word[100];
    int maxLength = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    char *token = strtok(str, " ");
    while (token != NULL) {
        int len = strlen(token);
        if (len > maxLength) {
            maxLength = len;
            strcpy(longest, token);
        }
        token = strtok(NULL, " ");
    }
    printf("Tu dai nhat: %s\nDo dai: %d", longest, maxLength);
    return 0;
}



