======================
    initial setup
======================
- download mysys2 from
  https://www.msys2.org/
  follow the install processs and open its terminal

- in mysys2 terminal type
  pacman -S mingw-w64-ucrt-x86_64-gcc
  to install the c compiler

- after installation you need to add it as a system variable to get access in terminal
  in start menu -> search environment variables -> click on edit environment variables
  -> under system variables click on path and edit -> inside path click on new button
  -> add the path there as c:\mysys64\ucrt64\bin click ok on all and close everything

- now you can check your gcc compiler installed or not by below command
  in cmd -> gcc --version, this will show you the current version of gcc installed in your system

- source code in the c programming will be in .c extension
  when it need to be executed in the machine it will be compiled using a gcc compiler into machine code 
  to get executable file.
 
==================================================
   run your 1st program of c with terminal
==================================================
- go to the directory where you want to store your c files

- i have done in cmd
  d:
  mkdir cprogramming
  cd cprogramming
  mkdir CLearning
  cd CLearning

- open any text editor and start typing your 1st program

--> example program
    #include<stdio.h>
	int main(){
	printf("hello world");
	return 0;
	}
the above given program will provide you the output as hello world
to run save the file press 'ctrl + s' and save it to the directory you just made in my case its CLearning
after saving

- open terminal
  shortcut: 'ctrl + r' type cmd click enter
  opens your cmd
  type the desired path if inanother drive just type that drive name
  in my case - d: enter -> cd cprogramming -> cd CLearning
  
- then type 
  gcc hello.c -o hello.exe (this command tells gcc compiler t compile this hello.c program and give its output file as hello.exe file)
  after this command you may need to wait for sometime if you are using this command for 1st time
  next in the same directory you can type hello.exe to get the output
  ----------------
  below is my cmd
  ----------------
  D:\cprogramming>mkdir CLearning

  D:\cprogramming>cd CLearning
  D:\cprogramming\CLearning>dir
   Volume in drive D is New Volume
   Volume Serial Number is A2A8-2BE6
   Directory of D:\cprogramming\CLearning
  05-06-2026  22:42    <DIR>          .
  05-06-2026  22:39    <DIR>          ..
  05-06-2026  22:42                80 hello.c
                 1 File(s)             80 bytes
                 2 Dir(s)  100,337,106,944 bytes free
  D:\cprogramming\CLearning>gcc hello.c -o hello.exe
  D:\cprogramming\CLearning>hello.exe
  learning c in hard way

======================================
notes for the c programming
======================================
'#' this is a preprocessor directive which tells teh compiler to load something before compilation

in the example program we have used "#include<stdio.h>"
this line says the compiler to include the header file stdio.h
this file has all the standard input and output dictionaries without this compiler wouldn't know about printf and other i/o operations

you can learn theory in the program comments itself go throough programs to understand the learning order is 
1. hello.c
2. task1.c
3. variables.c 
4. taking_input.c
5. math_logic.c
6. if_else.c
7. loops.c
8. modularLearning.c