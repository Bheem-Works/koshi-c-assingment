
#include <stdio.h> 

int main(void)
{
// the mistake i didn't have puted the 1 value inside the fact variable. where i should have initiliazed value already. 
// if i didn't then the fact will become the 0 value and the no matter where fact * = 0 is 0; 
// so the fact when is 1 then = 1 * 5, 5 * 2 , 10 * 3, 30 * 4, 120
int n,fact = 1;  
printf("Enter the number to get the factorial:");
scanf("%d",&n);

if(n!=0){
for(int i = 1; i <= n; i++)
{
fact *=i; 
};
}else{
return 1; 
}; 

printf("The factorail of%d is %d",n,fact);
};

