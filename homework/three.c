#include <stdio.h> 

int main(void)
{
    printf("\tFind out the ascending and the descending order by using the arrays:\n\n");
    
    int order[3],i,j,temp;

    for(i = 0; i < 4; i++)
    {
        printf("Enter the %d roll number:",i+1);
        scanf("%d",&order[i]);
    };

    // now using the loop to get the ascending and the descending order value. 
    // by using the loops


    for(i = 0; i = 4; i++){
        for(j = i + 1; j<i; i++)
        {if(order[0] > order[1]){
            order[0] = temp; 
            order[1] = order[0];
            temp = order[1];
        };
        }
    }
};