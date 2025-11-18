#include <stdio.h>


void swap(int *a, int *b){
	int temp = *b;
	*b = *a;
	*a = temp;
	printf("ham chua thay doi  : %d va %d\n", *a, *b);
}


int main(){
	int a = 109;
	int b = 202;
	
	swap(&a,&b);
	
	printf("ham thay doi %d va %d\n", a, b);
	
}