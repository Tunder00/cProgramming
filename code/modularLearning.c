#include<stdio.h>

//function declaration
void greet();
int getSquare(int num);
float getTax(float price);

int main(){
	
	//initialise the variables
	int squareNum;
	float priceTax;
	
	//function calling
	greet();
	squareNum = getSquare(5);
	printf("square is: %d \n",squareNum);
	priceTax = getTax(150.55);
	printf("price after tax: %.2f \n",priceTax);
	
	return 0;
}

//function definitions

void greet(){
	printf("Good morning. \n");

}

int getSquare(int num){
	return num*num;
}

float getTax(float price){
	return price+(price*0.05);
}

/*
without function declaration also we can write functions on top of main function but in bigger projects its preffered because of too much functions.
for greet() fun i didnt declare any variable because it doesn't have any return type.

usual drill
gcc modularLearning.c -o ../modularLearning.exe
*/