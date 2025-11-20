#include<stdio.h>

typedef struct {
    char name[50];
    int age;
    char phoneNum[15];
}Sinhvien;

int main(int argc, char const *argv[])
{
    Sinhvien an = {
        "do van thinh an",
        18,
        "0987654321",
    };
    printf("ten cua sv la: %s\n", an.name);
    printf("tuoi cua sv la: %d\n", an.age);
    printf("SDT cua sv la: %s\n", an.phoneNum);

    return 0;
}


