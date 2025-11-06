#include<stdio.h>

int main(){
	int i, n, oddSum=0, number;
	printf("Nhap vao so phan tu: ");
	scanf("%d",&n);
	printf("Nhap cac so: \n");
	for(i=0;i<n;i++){
		printf("number[%d]=",i);
		scanf("%d",&number);
		if(number%2!=0){
			oddSum+=number;
		}
	}
	printf("Tong cac so le la: %d",oddSum);
}