#include<stdio.h>

int main(){
	int yearOld;
	printf("Nhap vao so tuoi: ");
	scanf("%d",&yearOld);
	
	if(yearOld<=12){
		printf("Tre em");
	}else if(yearOld<=17){
		printf("Thanh thieu nien");
	}else if(yearOld<=59){
		printf("Nguoi lon");
	}else{
		printf("Nguoi cao tuoi");
	}
}