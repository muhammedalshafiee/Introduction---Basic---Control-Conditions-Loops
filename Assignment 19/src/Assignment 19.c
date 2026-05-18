/*
 ============================================================================
 Name        : Assignment.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>

int main(void) {
	int i = 0 , j = 0;
	for (j=0;j<=5;j++){
		for(i=5;i>j ;i--){
			printf("*");
			printf(" ");
		}
		printf("\n");
	}
	return 0;
}
