#include<stdio.h>
#include<string.h>

typedef struct{
	int id;
	char name[100];
	int age;
	int phoneNumber;
}studentData;

void addSinhVien(studentData *arr,int *size){
	int i,index;
	printf("\n\n\nNhap vi tri ban muon them sinh vien: ");
	scanf("%d",&index);
	++(*size);
	for(i = (*size) - 2;i >= index;i--){
		arr[i + 1] = arr[i];
		arr[i + 1].id += 1;
	}
	fflush(stdin);
	printf("\n\nNhap ten sinh vien moi: ");
	fgets(arr[index].name,sizeof(arr[index].name),stdin);
	arr[index].name[strcspn(arr[index].name,"\n")] = '\0';
	printf("\nNhap tuoi cua sinh vien: ");
	scanf("%d",&arr[index].age);
	printf("\nNhap so dien thoai cua sinh vien: ");
	scanf("%d",&arr[index].phoneNumber);

}

int main(){
	studentData danhSachSinhVien[50] = {
	{1,"Nguyen Van A",18,64923429},
	{2,"Nguyen Van B",18,62923429},
	{3,"Nguyen Thi C",30,62923429},
	{4,"Nguyen Thi D",18,66923429},
	{5,"Nguyen Van E",18,66523429},
	};
	int currentAvailable = 5,i;

	addSinhVien(danhSachSinhVien,&currentAvailable);

	for(i = 0;i < currentAvailable;i++){
		printf("\n\n\n\nID sinh vien: %d",danhSachSinhVien[i].id);
		printf("\nTen sinh vien: %s",danhSachSinhVien[i].name);
		printf("\nTuoi sinh vien: %d",danhSachSinhVien[i].age);
		printf("\nSDT sinh vien: %d",danhSachSinhVien[i].phoneNumber);
	}

	return 0;
}

