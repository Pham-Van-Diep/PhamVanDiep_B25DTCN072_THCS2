#include<stdio.h>

int main(){
	char name[50]; 
	int yearOld;
	printf("Nhap ten: ");
	scanf("%s",&name);
	printf("Nhap tuoi: ");
	scanf("%d",&yearOld);
	
	printf("\nTen ban la %s, ban %d tuoi",name,yearOld);
}