#include <stdio.h>
#include <stdlib.h>

int add (int a, int b) { printf ("Adding 'a' and 'b'\n"); return a + b; }
int subtract (int a, int b) { printf ("Subtracting 'b' from 'a'\n"); return a - b; }
int multiply (int a, int b) { printf ("Multiplying 'a' and 'b'\n"); return a * b; }
int divide (int a, int b) { printf ("Dividing 'a' by 'b'\n"); return a / b; }

int main (void)
{
	int a, b;
	char op;
	int result;
	
	int (*operations[4])(int, int) = {add, subtract, multiply, divide};
	
	printf("Operand 'a' : ");
	scanf("%d", &a);
	printf("Operand 'b' : ");
	scanf("%d", &b);
	
	printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit): ");
	scanf(" %c", &op);
	
	result = operations[op - '0'](a, b);
	printf("x = %d\n", result);

	return 0;
}