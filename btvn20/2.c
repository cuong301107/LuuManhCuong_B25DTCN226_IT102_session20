#include<stdio.h>

typedef struct {
    char name[50];
    int age;
    char phoneNum[15];
}Sinhvien;

int main(int argc, char const *argv[])
{
    Sinhvien sv1 = {};
    printf("nhap ten cua sinh vien: ");
    scanf("%s", &sv1.name);
    printf("tuoi cua sv la: ");
    scanf("%d", &sv1.age);
    printf("SDT cua sv la: ");
    scanf("%s", &sv1.phoneNum);

    printf("--------thong tin sinh vien---------");
    printf("ten cua sv la: %s\n", sv1.name);
    printf("tuoi cua sv la: %d\n", sv1.age);
    printf("SDT cua sv la: %s\n", sv1.phoneNum);
    return 0;
}


