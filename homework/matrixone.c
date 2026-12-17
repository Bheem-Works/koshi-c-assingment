#include <stdio.h> 

int main(void)
{
int i,j;
int a[2][3];

for(i = 0; i < 2; i++)
{
for(j = 0; j < 3; j++)
{
scanf("%d",&a[i][j]);
}
};

// printing the stored value; 

for(i = 0; i < 2; i++)
{
for(j = 0; j < 3; j++)
{
printf("%d \n",a[i][j]);
}
};

};
