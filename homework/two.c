#include <stdio.h> 

int main(void)
{
    printf("\tFind out the smallest number among three by using the array\n");
    int small[3],i;
    
    for(i = 0; i < 3; i++)
    {
        printf("Enter the %d number",i+1);
        scanf("%d",&small[i]);
    };

    if(small[0] < small[1] && small[0] < small[2])
    {
        printf("%d is the smallest then the %d %d\n",small[0],small[1],small[2]);
    } else if(small[1] < small[0] && small[1] < small[2])
    {
        printf("%d is the smallest then the %d and %d\n",small[1],small[2],small[0]);
    } else 
    {
        printf("%d is the smallest then the %d and %d\n",small[2],small[1],small[0]);
    };

};

/*

the loop it is set in the 4. 
first 0 > 1
second 1 > 2
third 2 > 3
fourth 3 > 4 
fifth cancel.

at first it will take the inpute serially like : 
1 = 2
2 = 3
4 = 5
5 = 7

so it will read, where we have reded only the [0], [1], [2] only the three value. 
and we also printed the only three value. 

But i got the error and where the errors means : 
this problem : [stack smahing detected ** terminated ** aborted];

okay i got it. 
we created the three storing room inside the array like this : 
[0],[1],[2] 
but we are trying to store the another one variable in the [3] which is not created. 
so that is why the error is saying the : 
stack smashing  detected ** terminated. code has been closed. 
Aborted 
*/