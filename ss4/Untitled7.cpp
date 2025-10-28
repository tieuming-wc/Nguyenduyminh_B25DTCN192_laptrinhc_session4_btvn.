#include<stdio.h>
int main (){
	int a;
	
	printf("nhap vao mot so nguyen dai dien cho nam:");
	scanf("%d",&a);
	
	if((a%4==0 && a/100!=0) || (a%400==0)){
		printf("nam X la nam nhuan");
	} else {
		printf("nam X khong phai la nam nhuan");
	}
} 
