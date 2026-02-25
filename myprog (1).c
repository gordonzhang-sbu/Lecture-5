/****************************************
 A Generic C Source File (myprog.c)             ***************************************/
/*
 * "Includes" of header files
 * (C preprocessor directives)
 */
#include <stdio.h>
#include <stdlib.h>

/*
 * Variable definitions/declarations
 */
int     count;
float   costs[100];

/*
 * Function prototype
 * Function declaration  
 */
void inc(int x);

/*
 * Function definitions
 */
int main(void)
{
   printf("Hello world!\n");
   printf("count is: %d\n", count);
   inc(5);
   printf("count is now: %d\n", count);
}
// Function Definition
void inc(int x)
{
   int y;
   count = x+1;
}
