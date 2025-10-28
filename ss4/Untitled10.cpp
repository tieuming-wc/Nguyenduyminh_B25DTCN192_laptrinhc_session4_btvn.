#include<stdio.h>
int main(){
	int a,b,c,temp;
	printf("nhap vao ba so nguyen bat ki");
	printf("\nso thu nhat:");
	scanf("%d",&a);
	printf("\nso thu hai:");
	scanf("%d",&b);
	printf("\nso thu ba:");
	scanf("%d",&c);
	
	if(a>b){
		temp=a, a=b, b=temp;
	}
	if(a>c){
		temp=a, a=c, c=temp;
	}	
	if(b>c){
		temp=b, b=c, c=temp;
	}
	
	printf("thu tu tang dan: %d, %d, %d",a,b,c);
}
