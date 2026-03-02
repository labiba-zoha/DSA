#include<stdio.h>
int main()
{
    int n;
    int sum=0;
    float avg;
    printf("enter the n number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&i);
        sum=sum+i;
    }
    avg=sum/n;
    printf("%f",avg);
}
