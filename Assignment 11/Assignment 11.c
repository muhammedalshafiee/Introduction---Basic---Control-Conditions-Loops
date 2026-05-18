/*
 * Assignment 11.c
 *
 *  Created on: Sep 4, 2022
 *      Author: Muhammed
 *      Print sum of first 100 integers. (With data validation)
 *
 *
 */
#include <stdio.h>

int main(){
	int sum=0,i;
	for(i=0;i<=100;i++){
		sum+=i;
	}
	printf("The Sum of First 100 integers are  : %d",sum);
	return 0 ;
}
