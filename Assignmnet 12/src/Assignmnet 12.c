/*
 ============================================================================
 Name        : Assignmnet.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	int num=0,i=0,fVar=1 ;
	printf("Please enter a integer");
	scanf("%d",&num);
	if(num<0){
		printf("ERROR You have enter negative integer");
		return 0 ;
	}
	for (i=1 ; i<=num;i++){
		fVar*=i;
	}
	printf("The factorial of is %d",fVar);

	return 0;
}
