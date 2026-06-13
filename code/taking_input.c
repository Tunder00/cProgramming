#include<stdio.h>
int main(){
	/*variable declaration*/
	char initial;
	int a,b;
	const float tax_rate = 0.05;
	
	/* taking input from user */
	printf("enter your initial:");
	scanf(" %c",&initial); /*the space before %c says it to skip any white spaces or enter before coming to this exact line*/
	printf("enter 1st number:");
	scanf("%d",&a);
	printf("enter 2nd number:");
	scanf("%d",&b);
	
	/* printing the output */
	printf("Hello %c \n",initial);
	printf("The sum is: %d \n" , a+b);
	printf("The product is: %d \n", a*b);
	printf("Tax rate: %.2f \n", tax_rate);
	
	/*return statement for int main()*/
	return 0;
}

/*
here '&' ampersent sign says the program to store it spcifically to that variable &a tells store the value scanned here into a
*/
/*
to run this file from terminal 
go to the plaece where this file is present
run -> gcc taking_input.c -o taking_input_practice.exe (added practice for exe because if you jst keep taking_input.exe sometimes windows defender says fatal cannot execute)
and then run -> taking_input_practice.exe 
do oth in terminal to see the output in terminal
*/