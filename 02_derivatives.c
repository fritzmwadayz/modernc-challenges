/*
CHALLENGE 2 Numerical derivatives
Something we’ll deal with a lot is the concept of numerical algorithms. To get your
hands dirty, see if you can implement the numerical derivative double f(double x)
of a function double F(double x).
Implement this with an example F for the function that you use for this exercise. A
good primary choice for F would be a function for which you know the derivative, such
as sin, cos, or sqrt. This allows you to check your results for correctness.
*/

#include <stdio.h>

double F(double x) {
	//x *= x;
	return x*x;
}

double f(double x, double h) {
	double result;

	return result = (F(x + h) - F(x)) / h;
}

int main(void) {
	double x = 2.0;
	double h = 0.0000000000001;
	double b = F(x);
	double c = f(x,h);

	printf("Value1 is: %f\n", b);
	printf("Value2 is: %f\n", c);
	return 0;
}