#include <stdio.h>

int main(){
	long n;

	do{	
	printf("Nhap so nguyen duong: ");
	scanf("%d",&n);
	if(n<1){
		printf("Nhap lai so nguyen duong: ");
	}
	}while(n<1);

	int inverseN = 0, temp = n, unit;
		while(temp>0){
		unit = temp%10;
		inverseN = inverseN*10+unit;
		temp = temp/10;
	}		
	if(n==inverseN){
		printf("%ld", n);
	}else{
		printf("%ld khong phai la so dao nguoc",n);
	}

	return 0;
}

