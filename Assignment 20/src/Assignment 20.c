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
#include <conio.h>
/*
int main()
{

    int i, j, rows, k = 0;
    printf (" Enter a number to define the rows: \n");
    scanf ("%d", &rows);

    for ( i =1; i <= rows; i++)
    {
        for ( j = 1; j <= rows - i; j++)
        {
            printf ("  ");
        }
        // use for loop where k is less than equal to (2 * i -1)
        for ( k = 1; k <= ( 2 * i - 1); k++)
        {
            printf ("* "); // print the Star
        }
        printf ("\n");
    }
    getch();
return 0 ;
}
*/
#include <stdio.h>
int main() {
   int i, space, rows, k = 0;
   printf("Enter the number of rows: ");
   scanf("%d", &rows);
   for (i = 1; i <= rows; ++i, k = 0) {
      for (space = 1; space <= rows - i; ++space) {
         printf("  ");
      }
      while (k != 2 * i - 1) {
         printf("* ");
         ++k;
      }
      printf("\n");
   }
   return 0;
}
