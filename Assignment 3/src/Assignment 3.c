/*
 ============================================================================
 Name        : Assigenment.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Write a program for converting temperature from degrees
 Celsius to degrees Fahrenheit,
 given the formula: F = C x 95 +
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
		float temp =0;
		float res=0;
		printf("please enter the temperature degree in Celsius\n");
		scanf("%f",&temp);
		res = (temp*9/5)+32;
		printf("the  Tempreature in F is %f",res);
		return 0;
}
