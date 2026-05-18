/*
 ============================================================================
 Name        : Assigenment1.c
 Author      : Muhammed Alshafie
 Version     :
 Copyright   : Your copyright notice
 Description : Write a program that take two integers from the user
 and print the results of this equation:

	Result = ((num1 + num2) * 3) - 10 in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>

int main(void) {
	setbuf(stdout, NULL);
	int num1=0 , num2 =0 ;
	float res;

	printf("Please enter the two numbers \n");
	scanf("%d %d",&num1,&num2);
	printf("num1 = %d num2=%d\n",num1,num2);
	res = ((num1 + num2) * 3)-10 ;
	printf("The Results =%lf",res);


	return 0;
}
