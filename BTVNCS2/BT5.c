#include<stdio.h>
#include<stdlib.h>

int main(){
	int x, y, choice, tong, hieu, tich;
	do{
		printf("\n*****************MENU********************");
		printf("\n1. Tinh tong hai so");
		printf("\n2. Tinh hieu hai so");
		printf("\n3. Tinh tich hai so");
		printf("\n4. Thoat");
		printf("\nMoi ban chon chuc nang: ");	
		scanf("%d", &choice);
		printf("\nMoi ban nhap so thu nhat: ");
		scanf("%d", &x);
		printf("\nMoi ban nhap so thu hai: ");
		scanf("%d", &y);
		switch(choice){
			case 1:
				tong = x + y;
				printf("Tong cua hai so la: %d", tong);
				printf("\n");
				break;
			case 2:
				hieu = x - y;
				printf("Hieu cua hai so tren la: %d", hieu);
				printf("\n");
				break;
			case 3:
				tich = x * y;
				printf("Tich cua hai so tren la: %d", tich);
				printf("\n");
				break;
			case 4:
				exit(0);
				break;
			default:
				printf("VUI LONG CHON TU (1 - 4)");
		}
	}while(choice != 0);
	return 0;
	
}
