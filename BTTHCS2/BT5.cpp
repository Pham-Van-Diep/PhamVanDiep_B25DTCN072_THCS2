#include<stdio.h>

int main(){
	int numberOne=0, numberTwo=0, function;
	do{
		printf("\n*************MENU**********");
		printf("\n1.Tinh tong 2 so.");
		printf("\n2.Tinh hieu 2 so.");
		printf("\n3.Tinh tich 2 so.");
		printf("\n4.Thoat.");
		printf("\nVui long chon tu 1-4:");
		scanf("%d", &function);
		
		if(function>=1 && function<=3){
			printf("Nhap so thu nhat: ");
			scanf("%d",&numberOne);
			printf("Nhap so thu hai: ");
			scanf("%d",&numberTwo);
		}
		
		switch(function){
		case 1:
			printf("Tong 2 so la: %d", numberOne+numberTwo);
			break;
		case 2:
			printf("Hieu 2 so la: %d", numberOne-numberTwo);
			break;
		case 3:
			printf("Tich 2 so la: %d", numberOne*numberTwo);
			break;
		case 4:
			printf("Ket thuc he thong!");
			break;
		default:
			printf("Vui long chon lai tu 1-4!");
			break;
		}
	}while(1);
}