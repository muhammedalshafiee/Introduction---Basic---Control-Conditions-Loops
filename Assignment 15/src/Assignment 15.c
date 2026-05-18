/*
 ============================================================================
 Name        : Assignmnet.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
int num=0 , pow = 0,i = 0 , orgin_num=0 ;
printf("Please enter a number and the power you want\n");
scanf("%d %d",&num,&pow);
orgin_num = num;
for (i=1 ; i<pow; i ++){
	num*=orgin_num;
}
printf("The Number is %d and to the  power %d is  : %d",orgin_num,i,num);

	return 0;
}
