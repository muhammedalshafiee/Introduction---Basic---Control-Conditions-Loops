/*
 ============================================================================
 Name        : Assignmnent.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>


int main(void) {
		int number=0;
		int reminder=0;
		int reverse =0;
		int counter =0;
		printf("Please enter a number :\n");
		scanf("%d",&number);
	while (number!=0){
		reminder = number % 10;
		reverse = reverse *10+reminder;
		number/=10;
		counter++;
	}
		printf("The Reverse number is : %d , and The number of digits you entered are : %d ",reverse,counter);
	return 0;
}
