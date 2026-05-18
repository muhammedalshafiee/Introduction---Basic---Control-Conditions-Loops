/*
 ============================================================================
 Name        : Assigenment.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Write a program that reads a positive integer and checks if it is a perfect square
 ============================================================================
 */

#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main(void) {
int num;
int iVar;
float fVar;

printf("Please enter a number\n");
scanf("%d",&num);
fVar=sqrt((double)num);
iVar=fVar;
if(iVar==fVar){
	printf("it is a perfect square");
}
else{
	printf("it isn't a perfect square");

}

return 0 ;
}
