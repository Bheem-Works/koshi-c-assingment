#include <stdio.h> 

int main(void)
{
int store[3],i,j,temp,n;

for(int i = 0; i < 3; i++)
{
printf("Enter the %d number:",i+1);
scanf("%d",&store[i]);
};

for(i = 0; i < 3; i ++)
{
for(j = i+i; j < 3; j++)
{
if(store[i] > store[j]){
temp = store[i];
store[i] = store[j];
store[j] = temp;
};
};
};

for(int i = 0; i < 3; i++)
{
printf("%d",store[i]);
};

printf("\n");

};
