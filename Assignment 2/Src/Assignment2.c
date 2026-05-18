/*
 * Assigenment2.c
 *
 *  Created on: Sep 4, 2022
 *      Author: Muhammed
 *	Write a program that print your name and your grade in a new line.
 */
#include <stdio.h>
int main (){
	char c[20] ;
	int grade ;
	printf("Please enter your name and your grade ");
	scanf("%s",c);
	scanf("%d",&grade);
	printf("\nYour name is %s \nYour grade is %d ",c,grade);
	return 0;

}

