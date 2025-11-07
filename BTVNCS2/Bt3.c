#include<stdio.h>

int main(){
	int i, n, sum = 0;
	printf("Nhap vao gia tri: ");
	scanf("%d", &n);
	int numbers[n];
	for(i = 0 ; i < n ; i++){
		printf("Nhap vao gia tri [%d] = ", i);
		scanf("%d", &numbers[i]);
		}
	for(i = 0 ; i < n ; i++){
		if(numbers[i] % 2 != 0){
		sum += numbers[i];
		}
	}
	printf("Tong cac so le trong day la: %d", sum);
	return 0;
}

