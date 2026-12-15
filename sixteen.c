// to find the smallest and the largest number amongs n number. 

#include <stdio.h> 

int main(void)
{
// creating the variable to store; 
int largest,store,smallest,j,n;
printf("Enter the nth terms of numbers:");
scanf("%d",&n);

printf("Enter the 1 number:");
scanf("%d",&store);
largest = store; 
smallest = store; 

// setting the j = 1 sto skip the gap. if j = 0 then it will continue the ask for the one extra step. 

for(j = 1; j < n; j++)
{
// j + 1 is because the first 1 is already asked so we need to ask the 2nd one that is why we are using the i+1; 
printf("Enter the number%d: ",j+1);
scanf("%d",&store);

// comparing the stored valued. 
// in the loop the store variable is overwritten and new input value is stored in the variable.  
if(store > largest){
largest = store;
}

if(store < smallest)
{
smallest = store; 
};

}
printf("The largest number is:%d\n",largest);
printf("The smalelst number is:%d\n",smallest);
};

/* 
* 1st approach k
* 5
* ask the user to enter five times. 
* 1 2 3 4 5 
* compare it 
* you need to store it to the array and compare it.  
* if(5 > 3)
* 5 is greater and the 3 is smallest 
* i have to store the 5 at the largest variable and the 3 at the lowest variable 
* again i need to compare with the five 
*
* second approach. 
* make a conditions where everything's will be checked 
* 
*if(largest > n)
 then save it to the largest 
if(smallest < n)
then save it to the smallest 
and display it */
