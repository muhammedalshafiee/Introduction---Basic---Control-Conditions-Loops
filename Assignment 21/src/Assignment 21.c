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
#include <stdlib.h>



int main()
{
  int i,j;
  for(i=1;i<=7;i++)
  {
  for(j=1;j<=7;j++)
  {
  if((j==i)||(j==8-i))
  printf("*");
  else
  printf(" ");
  }
  printf("\n");
  }
  return 0;
}


