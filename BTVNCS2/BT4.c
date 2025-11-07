#include<stdio.h>

int main(){
	int age;
	printf("Nhap vao so tuoi: ");
	scanf("%d", &age);
	if(age >= 60){
		printf("Nguoi cao tuoi");
	}else if(18 < age){
		printf("Nguoi lon");
	}else if(13 < age){
		printf("Thanh thieu nien");
	}else{
		printf("Tre em");
	}
	return 0;
}
