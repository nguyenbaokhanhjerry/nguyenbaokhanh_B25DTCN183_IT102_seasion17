#include <stdio.h>
#include <string.h>

int main(){
    char str[200];
    int choice;
    int i;
    printf("Nhap vao chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    do{
        printf("\n============= MENU =============\n");
        printf("1. Chuyen chuoi thanh CHU HOA\n");
        printf("2. Chuyen chuoi thanh chu thuong\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                for(i = 0; i < strlen(str); i++){
                    if(str[i] >= 'a' && str[i] <= 'z'){
                        str[i] = str[i] - 32;
                    }
                }
                printf("Chuoi CHU HOA: %s\n", str);
                break;
            case 2:
                for (i = 0; i < strlen(str); i++){
                    if (str[i] >= 'A' && str[i] <= 'Z'){
                        str[i] = str[i] + 32;
                    }
                }
                printf("Chuoi chu thuong: %s\n", str);
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(choice != 0);
    return 0;
}



