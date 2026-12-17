#include <stdio.h> 

int main(void)
{
int i,n; 
double x,term = 1, sum = 0; 

printf("Enter the x number:"); 
scanf("%d",&x);
printf("Enter the n number:");
scanf("%d",&n); 

for(i = 0; i<=n; i++)
{
sum = sum + term;
term = term * (-x); 
};

printf("The sum is:%.2lf\n",sum); 
return 0; 
}; 
