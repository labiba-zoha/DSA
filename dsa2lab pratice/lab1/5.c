#include<stdio.h>
void calfunction(int number1,int number2)
{
    for(int i=number1;i<=number2;i++)
    {
        int fact=1;
        for(int j=1;j<=i;j++)
        {
            fact=fact*j;

        }
        printf("%d of fact is %d\n",i,fact);
    }
}
int main()
{   int a,b;
    printf("enter the numbers");
    scanf("%d%d",&a,&b);
    calfunction(a,b);
}
