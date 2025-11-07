#include<stdio.h>

int main(){
	char name[50]; 
	int age;
	printf("\nNhap vao ten cua ban: ");
	scanf("%s", &name);
	printf("Nhap vao tuoi cua ban: ");
	scanf("%d", &age);
	printf("\nTen ban la %s, ban %d tuoi", name, age);
	return 0;
}
