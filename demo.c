#include <stdio.h> 

int main(void)
{
int n,i,oddSum=0;

printf("Enter the number:");
scanf("%d",&n);

for(i = 1; i <= n; i++)
{
if(i%2!=0)
{
    oddSum+=i;
}
};
printf("Sum of odd numbers: %d", oddSum);
}
