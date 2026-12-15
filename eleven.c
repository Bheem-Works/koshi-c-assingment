// write a program to swap the value without using the temprorary variable. 
#include <stdio.h> 

int main(void)
{
int a,b; 
printf("Enter the value of the a and b:",a,b); 
a = a + b; 
b = a - b; 
a = a - b;

// for the char; 
char d,e; 
printf("Enter the two character to swap the value\n");  
scanf("%c%c"); 
d = d ^ e; 
e = d ^ e; 
d = d ^ e; 
printf("The value of the a is now %d and the b is : %d",a,b); 
};
