#include <stdio.h> 

int main(void) 
{
int firstNumber,secondNumber,thirdNumber;

printf("Enter the first number:");
scanf("%d",&firstNumber);

printf("Enter the second number:"); 
scanf("%d",&secondNumber);

printf("Enter the third number:");
scanf("%d",&thirdNumber); 

if(firstNumber > secondNumber && firstNumber > thirdNumber) 
	printf("The firstNumber:%d is greater then the second number%d and third number%d",firstNumber,secondNumber,thirdNumber);
else if(secondNumber > firstNumber && secondNumber > thirdNumber)
	printf("The secondNumber:%d is greater then the firstNumber:%d and  thirdNumber%d",secondNumber,firstNumber,thirdNumber); 
else
	printf("The thirdNumber is greater :%d is then the firstNumber:%d and the thirdNumber%d",thirdNumber,firstNumber,secondNumber);

printf("\n");

};

//  Hey chat can you tell me in the field of the it or in the coding related thing's what is the simple job to do. That require the muscle memory 
// rather then the so much brainstroming and so complex to do like a nasa. 
