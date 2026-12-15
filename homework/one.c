#include <stdio.h> 

int main(void){
    
    printf("\tfind the largest number among three by using the array\n\n");

    int array[3],i;

    for(i = 0; i < 3; i++) 
{
printf("Enter the %d number:",i+1);
scanf("%d",&array[i]);
}

if(array[0] > array[1])
{
printf("%d is greatest then the %d and %d\n",array[0],array[1],array[2]);
} else if(array[1] > array[0] && array[1] > array[2])
{
printf("%d is greatest then the %d and %d\n",array[1],array[0],array[2]);
}else {
printf("%d is greatest then the %d and %d\n",array[2],array[0],array[1]);
}

};
