#include<stdio.h>
#include<string.h>

typedef struct{
	int id;
	char name[100];
	int age;
	int phoneNumber;
}studentData;

int findID(studentData *arr,int size,int id){
	int right,left,mid;
	left = 0;
	right = size - 1;

	while(left <= right){
		mid = left + (right - left)/2;
		if(arr[mid].id == id){
			return mid;
		}else if(arr[mid].id < id){
			left = mid+1;
		}else{
			right = mid-1;
		}
	}
	return -1;
}

void removeSinhVien(studentData *arr,int*size){
	int i,id,isExist = 0;

	printf("\n\n\nNhap id sinh vien muon xoa: ");
	scanf("%d",&id);

	int targetIndex = findID(arr,*size,id);

	if(targetIndex >= 0){
		for(i = targetIndex;i < *size - 1;i++){
			arr[i] = arr[i+1];
			arr[i].id -= 1;
		}
		--(*size);
	}else{
		printf("\n Sinh vien khong ton tai.");
	}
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

	removeSinhVien(danhSachSinhVien,&currentAvailable);

	for(i = 0;i < currentAvailable;i++){
		printf("\n\n\n\nID sinh vien: %d",danhSachSinhVien[i].id);
		printf("\nTen sinh vien: %s",danhSachSinhVien[i].name);
		printf("\nTuoi sinh vien: %d",danhSachSinhVien[i].age);
		printf("\nSDT sinh vien: %d",danhSachSinhVien[i].phoneNumber);
	}

	return 0;
}