// to find the smallest number among two. 

#include <stdio.h> 

int main(void)
{

    printf("\tQuestion: Write a C program to find the smallest number among two numbers.\n \n");
    int a, b; 
    printf("Please press enter button after entering the numbers.\n");
    printf("Enter any two arbitary numbers:");
    scanf("%d %d", &a, &b); 

    if(a < b)
        printf("The smallest number is: %d\n",a); 
    else 
        printf("The smallest number is: %d\n",b);
};