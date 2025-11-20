#include<stdio.h>
#include<string.h>

typedef struct {
    char name[50];
    int id;
    int age;
    char phoneNum[15];
}Sinhvien;

int main(int argc, char const *argv[])
{
    int id =1;
    Sinhvien nhom5[5];
    for ( int i = 1; i < 5; i++)
    {
        printf("-----------------------\n");
        printf("nhap ten cua sinh vien: ");
        fgets(nhom5[i].name, sizeof(nhom5[i].name), stdin);
        nhom5[i].name[strcspn(nhom5[i].name,"\n")]= '\0';

        nhom5[i].id = i + 1;
        
        printf("------------------------\n");
        printf("nhap tuoi cua sinh vien: ");
        scanf("%d", &nhom5[i].age);
        fflush(stdin);

        printf("------------------------\n");
        printf("nhap SDT cua sinh vien: ");
        fgets(nhom5[i].phoneNum, sizeof(nhom5[i].phoneNum), stdin);
        nhom5[i].phoneNum[strcspn(nhom5[i].phoneNum,"\n")]= '\0';
    }
    for (int i = 1; i < 5; i++) {
    printf("--------thong tin sinh vien---------\n");
    printf("| ten cua sv la: %s   |\n", nhom5[i].name);
    printf("| id cua sv la: %d    |\n", nhom5[i].id);
    printf("| tuoi cua sv la: %d  |\n", nhom5[i].age);
    printf("| SDT cua sv la: %s   |\n", nhom5[i].phoneNum);
    printf("------------------------------------\n");
    }
    
    return 0;
}


