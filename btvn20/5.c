#include <stdio.h>
#include <string.h>

struct Student{
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main(){
    struct Student students[50] ={
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 19, "0987654321"},
        {3, "Le Van C", 21, "0111222333"},
        {4, "Pham Thi D", 22, "0999888777"},
        {5, "Do Van E", 20, "0333444555"}
    };

    int editId;
    int found = -1;
    int i;

    printf("Nhap id sinh vien can chinh sua: ");
    scanf("%d", &editId);
    getchar();

    for (i = 0; i < 5; i++) {
        if (students[i].id == editId) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("\nKhong tim thay sinh vien co id %d\n", editId);
    } else {
        printf("\nTim thay sinh vien: %s\n", students[found].name);

        printf("Nhap ten moi: ");
        fgets(students[found].name, sizeof(students[found].name), stdin);
        students[found].name[strcspn(students[found].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &students[found].age);
        getchar();

        printf("\nChinh sua thanh cong!\n");
    }
    printf("\n--- Danh sach sinh vien ---\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone number: %s\n\n", students[i].phoneNumber);
    }

    return 0;
}
