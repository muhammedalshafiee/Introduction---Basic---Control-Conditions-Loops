/*
 ============================================================================
 Name        : Assigenment.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Write a program to print the ASCII value of a character input by the user, Ansi-style
 ============================================================================
 */

#include <stdio.h>

int main(void) {
	char  ch =0;
	printf("Please enter a character \n");
	scanf("%c",&ch);
	printf("\nthe ASCII value of a character is %d",ch);
	return 0;
}
