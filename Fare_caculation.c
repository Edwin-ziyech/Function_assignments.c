/*
Name:Edwin Mbugua
Reg No:CT100/G/26173/25
Programe to calculate fare
*/

#include<stdio.h>
int multiplication(int x, int y);
void main(){
	int result, result_2, result_3;
	result=multiplication(50, 30);
	result_2=multiplication(50, 10);
	result_3=multiplication(50, 50);
	
	printf("The fare is = %dKM \n",result);
	printf("The fare is = %dKM \n",result_2);
    printf("The fare is = %dKM \n",result_3);
	
}

int multiplication(int x, int y){
	int fare;
	fare=x * y;
	return fare;
}