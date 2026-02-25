#include <stdio.h>
int foo()
{
 printf("foo\n");
 return 0;
}
int bar()
{
 printf("bar\n");
 return 1;
}
int baz()
{
 printf("baz\n");
 return 2;
}


int main()
{
 printf("%d %d %d\n", foo(), bar(), baz());
 return 0;
}
