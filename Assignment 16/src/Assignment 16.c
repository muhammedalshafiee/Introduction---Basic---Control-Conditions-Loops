/*
 ============================================================================
 Name        : Assignment.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Write a program to reverse a number in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>

int main(void) {
	int number=0;
	int reminder=0;
	int reverse =0;
	printf("Please enter a number :\n");
	scanf("%d",&number);
while (number!=0){
	reminder = number % 10;
	reverse = reverse *10+reminder;
	number/=10;
}
	printf("The Reverses number is : %d",reverse);
return 0 ;}
