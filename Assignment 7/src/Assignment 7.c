/*
 ============================================================================
 Name        : Assigenment.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>

int main(void) {
float num1,num2,num3;
float min;
printf("Please enter three numbers\n");
scanf("%f %f %f",&num1,&num2,&num3);
min=num1;
if(min>num2)
	min=num2;
if (min>num3)
	min = num3;

printf("\nThe smallest number is %f",min);
	return 0;
}
