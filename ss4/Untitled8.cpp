#include<stdio.h>
int main (){
	int a,b,c;
	printf("nhap ba so nguyen dai dien cho 3 canh cua 1 tam giac");
	printf("\ncanh thu nhat:");
	scanf("%d",&a);
	printf("\ncanh thu hai:");
	scanf("%d",&b);
	printf("\ncanh thu ba:");
	scanf("%d",&c);
	
	if((a+b)>c && (a+c)>b && (c+b)>a){
		printf("la 3 canh cua tam giac");
	}else {
		printf("khong phai 3 la canh cua tam giac");
	}
	return 0;
} 
