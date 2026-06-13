#include<stdio.h>
int main(){
int age = 23; 
float height = 5.6; 
char character = 'k'; 
printf("your age is: %d \n",age); 
printf("your height is: %f \n",height);
printf("character stored is: %c \n",character);
return 0;
}
/*
variables are containers where we can store a value
we give a name to them because literally humans cannot remember the memory address as 0x000abd123434354 (similar format is the memory address)
instead we name them like int a; this says check for a empty memory and assign its name as a so whenever we are saying a in this program we are referring that same memory
in the disk
int is a datatype takes up 4 bytes of memory
float is a datatype which also takes 4 bytes of memory
char is a datatype which take up 1byte of memory
'%' these are called as format speficers which will be diferent for differrent datatype like %d for int, %f for float and so on
*/

/*
to run this file from terminal 
go to the plaece where this file is present
run -> gcc variables.c -o variables.exe
and then run -> variables.exe 
do both in terminal to see the output in terminal
*/