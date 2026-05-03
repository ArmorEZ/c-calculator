#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>


typedef double (*calc_func)(double, double);

typedef struct {
	char symbol;
	calc_func action;
} Operation;


static double sum(double a, double b) 
{
	return a + b;
}
static double sub(double a, double b) 
{
	return a - b;
}
static double mul(double a, double b) 
{
	return a * b;
}
static double divide(double a, double b) 
{
	if (b == 0) {
		printf("Division by zero is prohibited!");
		return 0;
	}
	return a / b;
}

int main(void) {
	double n1, n2;
	char op;
	Operation current_op;

	printf("Enter two numbers: ");
	if (scanf("%lf %lf", &n1, &n2) != 2) {
		printf("Error: you need to enter numbers!\n");
		return 1;
	}

	printf("Enter the operation (+, -, *, /): ");
	
	if (scanf(" %c", &op) != 1) {
		printf("Error: failed to read the operation.\n");
		return 1;
	}

	while (getchar() != '\n');

	switch (op) {
		case '+': current_op.action = sum; break;
		case '-': current_op.action = sub; break;
		case '*': current_op.action = mul; break;
		case '/': current_op.action = divide; break;
		default:
			printf("Invalid character '%c'\n", op);
			return 1;
	}

	current_op.symbol = op;
	
	double result = current_op.action(n1, n2);

	printf("Result: %.2f %c %.2f = %.2f\n", n1, current_op.symbol, n2, result);

	return 0;
}
