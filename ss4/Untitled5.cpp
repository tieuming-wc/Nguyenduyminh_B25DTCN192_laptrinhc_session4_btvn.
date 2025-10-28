#include<stdio.h>
int main (){
	int a,b,c;
	
	printf("nhap so thu nhat:");
	scanf("%d",&a);
	printf("\nnhap so thu hai:");
	scanf("%d",&b);
	printf("\nnhap so thu ba:");
	scanf("%d",&c);
	
	if((c>=b && c<=a) || (c<=b && c>=a)){
		printf("So thu 3 nam trong khoang giua so 1 va so 2");
	}else {
		printf("So thu 3 khong nam trong khoang giua so 1 va so 2");
	}
	return 0;
}
