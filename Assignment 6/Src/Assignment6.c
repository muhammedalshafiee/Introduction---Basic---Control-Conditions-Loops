/*
 * Assigenment6.c
 *
 *  Created on: Sep 4, 2022
 *      Author: Muhammed
 */


#include <stdio.h>
int main (){
	int num1 =0 ;
	int num2 =0 ;
	printf("PLEASE enter two numbers");
	scanf("%d %d",&num1,&num2);
	if(num1>num2){
		printf("Number 1 is bigger than Number 2");
	}
	else if (num2>num1){
		printf("Number 2 is bigger than Number 1");
	}
	else {
		printf("number 1 EQUAL number 2");
	}
	return 0 ;
}
