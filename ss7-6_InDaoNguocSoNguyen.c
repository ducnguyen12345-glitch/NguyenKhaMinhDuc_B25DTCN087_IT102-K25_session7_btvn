#include <stdio.h>

int main(){
	long n;
	printf("Nhap so nguyen: ");
	scanf("%ld", &n);
	
	long rev = 0;
	long temp = (n<0) ? -n : n;
	int sign = (n<0) ? -1 : 1;
	int unit;
	
	while(temp>0){
		unit = temp%10;
		rev = rev*10+unit;
		temp = temp/10;
	}
		rev = rev*sign;
		printf("So dao nguoc: %d\n",rev);	
	return 0;
}

