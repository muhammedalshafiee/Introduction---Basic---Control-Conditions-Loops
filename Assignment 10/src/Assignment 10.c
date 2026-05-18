/*
 ============================================================================
 Name        : Assigenment.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Write a program to make a simple calculator using switch-case.
 The calculator takes the operation (+ or – or * or /)
 and takes the two input arguments and print the results.
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	float num1,num2;
	char ope ;
	printf("please enter the numbers and the operation");
	scanf("%f %f %c",&num1,&num2,&ope);
	switch (ope){
			case '+':
			printf("the Sum of the two numbers %f",num1+num2);
			break;
			case '-':
			printf("the Sub of the two numbers %f",num1-num2);
			break;
			case '*':
			printf("the Mul of the two numbers %f",num1*num2);
			break;
			case '/':
			printf("the Div of the two numbers %f",num1/num2);
			break;
			default :
			printf("ERROR");
			break;
	}
			return 0;
}
