/*
 ============================================================================
 Name        : Assignment.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	int num,i ;
	int flag=0 ;
	printf("Please enter a positive integer");
	scanf("%d",&num);
	if(num<0){
			printf("ERROR You have enter negative integer");
			return 0 ;
		}
	if(num==1 || num==2){
		printf("The number is prime ");
		return 0 ;
	}
	for (i =1 ;i<=num;i++){

		if (num%i==0)
			{
			flag ++;
			}
	}
	if (flag==2){
		printf("The number is prime %d",num);
	}
	else{
		printf("The number is not  prime");
	}
		return 0;
}
