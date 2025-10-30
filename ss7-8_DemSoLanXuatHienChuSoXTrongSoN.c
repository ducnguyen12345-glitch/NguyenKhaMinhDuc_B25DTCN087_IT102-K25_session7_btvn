#include <stdio.h>

int main(){
	long n;
	printf("Nhap so nguyen: ");
	scanf("%ld",&n);
	
	int x;
	printf("Nhap chu so muon dem: ");
	scanf("%d",&x);
	
	long temp = n;
	int count = 0, unit;
	
	while(temp>0){
		unit = temp % 10;
		if(unit == x){
			count++;
		}
		temp = temp/10;
	}	
	printf("Chu so %d xuat hien %d", x, count);
	return 0;
}

