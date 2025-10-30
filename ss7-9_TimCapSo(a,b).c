#include <stdio.h>
#include <math.h>
int main(){
	long n;
	printf("Nhap mot so nguyen duong: ");
	scanf("%d",&n);
	
	printf("Cac cap so thoa man: ");
	for(int a=1; a<=cbrt(n); a++){
		for(int b=1; b<=cbrt(n); b++){
			if((pow(a,3)+pow(b,3)) == n){
				printf("%d^3 + %d^3 = %ld\n", a, b, n);
			}
		}
	}		
	
	return 0;
}
