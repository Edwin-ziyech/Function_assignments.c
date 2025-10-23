/*
Name:Edwin Mbugua
Reg No:CT100/G/26173/25
programe to calculate electric bill
*/

#include<stdio.h>

void main(){
	int result,result_1;
	result=multiplication(100 , 10);
	result_1=multiplication(100 , 15);
	printf("The bill is = KSH%d \n",result);
	printf("The bill is = KSH%d \n",result_1);
}

int multiplication(int x, int y){
	int bill;
	bill=x * y;
	return bill;
}