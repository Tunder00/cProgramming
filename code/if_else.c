#include<stdio.h>

int main(){
	
	//declaring variables
	int age, security_clearance_level, passcode = 123, enteredPasscode;
	
	//taking user inputs
	printf("enter your age: ");
	scanf("%d",&age);
	
	printf("enter security clearance level 1-5: "); //between1-5
	scanf("%d",&security_clearance_level);
	
	printf("enter passcode: ");
	scanf("%d",&enteredPasscode);
	
	//message
	if( (age >= 18) && (security_clearance_level >=3) && (enteredPasscode == passcode))
		printf("Access Granted: Senior Staff");
	else if (enteredPasscode == 777)
		printf("Access Granted: Special Guest");
	else if ( age < 18 )
		printf("Access Denied: Too Young");
	else
		printf("Access Denied: Invalid Credentials");
	
	return 0;	
}

/*
if else statements are the conditional statements in c programming,
it helps us to do coditional outputs

also we have comparison operators which we can use in if else statements
== (equals to), != (not equals to), > (greater than), < (less than), >= (greateer than or equal to), <= (less than or equal to)
&& (logical and operator), || (logical or operator), ! (logical not operator)

we can use
1. if statement
2. if(){}else{} statement
3. else if ladder, if(condition){}else if(condition){}elseif(){}else{}
*/