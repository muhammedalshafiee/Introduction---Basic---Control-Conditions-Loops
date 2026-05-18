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
#define PI 3.14159

int main(void) {
float rad =0;
float area = 0 , circ=0;
printf("PLEASE enter the raduis \n");
scanf("%f",&rad);
area = PI* rad *rad ;
circ= 2*PI*rad;
printf("the area = %f\nthe circumference = %f  ",area,circ);

	return 0 ;
}
