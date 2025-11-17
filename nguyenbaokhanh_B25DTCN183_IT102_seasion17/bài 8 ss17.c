#include <stdio.h>
#include <string.h>

int main() {
    char pass[100];
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
	int i;
    printf("Nhap mat khau: ");
    fgets(pass, sizeof(pass), stdin);

    pass[strcspn(pass, "\n")] = '\0';

    for (i = 0; i < strlen(pass); i++) {
        char c = pass[i];

        if (c >= 'A' && c <= 'Z')
            hasUpper = 1;
        else if (c >= 'a' && c <= 'z')
            hasLower = 1;
        else if (c >= '0' && c <= '9')
            hasDigit = 1;
        else
            hasSpecial = 1;
    }

    if (strlen(pass) >= 8 && hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Hop le\n");
    else
        printf("Khong hop le\n");

    return 0;
}

