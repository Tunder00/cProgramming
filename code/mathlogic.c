#include<stdio.h>
int main(){

	/* initialisation of variables that require */
	
	int number, divisor, remainder, radius, x; //remainder cannot be float at any given point math logic, radius can be float but as for requirement we are using only integer
	float area;
	
	/*taking input from users and printing the results */
	
	printf("enter A number: ");
	scanf("%d",&number);
	printf("Enter a Divisor: ");
	scanf("%d", &divisor);
	remainder = number%divisor;
	printf("Remainder is: %d \n \n", remainder);
	printf("Enter the radius: ");
	scanf("%d",&radius);
	area = 3.14159*(float)radius*(float)radius; //type converting integer radius into float type for calculation
	printf("Area of circle is: %.3f \n\n",area);
	printf("Enter a start value: ");
	scanf("%d", &x);
	printf("before increment (x++): %d \n", x++); // this is post increment here it will print the current value in x and then increments it by 1, so if x = 1 while this line execution 1 is printed
	printf("after increment (x++): %d \n", x); // when this executes it prints 2
	
	return 0;
}

/*
'+, -, *, /, %' these are the four operators present + adds, - substrcts, * multiplies, / divides, % provides remainder
variable++ post increments value+1
++variable pre increments 1+value 
variable-- post decrement value-1
--variable pre decrement 1-value

type casting is used to get some operations done and store result in a desired datatype so to type convert mention it before variable as (converting_datatype)
*/