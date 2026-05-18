/*
 ============================================================================
 Name        : Assigenment.c
 Author      : Muhammed
 Version     :
 Copyright   : Your copyright notice
 Description : Write a program that reads a student grade percentage and
 prints "Excellent"  if his grade is greater than or equal 85,"Very Good" for 75 or greater;
 "Good" for 65, "Pass" for 50,"Fail" for less than 50.
 ============================================================================
 */

#include <stdio.h>

int main(void) {
int grade ;
printf("Please enter your Grade : ");
scanf("%d",&grade);
if(grade>=85){
	printf("Excellent");
}
else if(grade>=75){
	printf("Very Good");
}
else if (grade>=65){
	printf("Good");
}
else if (grade>=50){
	printf("Pass");
}
else{
	printf("Fail");
}
	return 0;
}
