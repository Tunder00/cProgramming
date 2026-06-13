#include<stdio.h>

int main(){
	
	//initialise the variables
	int table,i=1;
	
	//taking user input
	printf("enter a table: ");
	scanf("%d",&table);
	
	//output code logic
	while(i<11){
		if((table*i)== 25){
			printf("Jackpot\n");}
		else if((table*i) > 50){
			break;}
		else{
			printf("%d * %d = %d\n",table,i,(table*i));}
		i++;
	}
	
	return 0;
}

/*
in other terms we could also go 
for (i=1; i<11; i++){
	if((table*i)== 25){
		printf("Jackpot\n");}
	else if((table*i) > 50){
		break;}
	else{
		printf("%d * %d = %d",table,i,(table*i));}
	}*/
	
/*
to compile again you already know the drill 
gcc loops.c -o ../lopslearning.exe 
and then run the executable to see the output in terminal
*/