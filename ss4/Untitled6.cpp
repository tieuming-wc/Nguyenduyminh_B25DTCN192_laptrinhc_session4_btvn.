#include<stdio.h>
int main (){
	int a,b;
	
	printf("nhap chi so cu:");
	scanf("%d",&a);
	printf("\nnhap chi so moi:");
	scanf("%d",&b);
	printf("\nso dien tieu thu: %d kwh",b-a);
	
	if((b-a)>=0 && (b-a)<50){
		printf("so tien phai tra: %d VND",(b-a)*10000);
	}else if ((b-a)>=50 && (b-a)<100){
		printf("so tien phai tra: %d VND",(b-a)*15000);
	}else if ((b-a)>=100 && (b-a)<150){
		printf("so tien phai tra: %d VND",(b-a)*20000);
	}else if ((b-a)>=150 && (b-a)<200){
		printf("so tien phai tra: %d VND",(b-a)*25000);
	}else{
		printf("so tien phai tra: %d VND",(b-a)*30000);
	}

	return 0;
}
