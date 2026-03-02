#include<stdio.h>
int main()
{
    int n;
    int a,b,c;
    int count;
    int i=1;
    printf("enter n");
    scanf("%d",&n);
    printf("enter a,b,c it is either 1 or 0 ");
     while(i<=n){
    scanf("%d%d%d",&a,&b,&c);
    if(a==1&&b==1&&c==1)
    {
        count++;
    }
    if(a==1&&b==1&&c==0)
    {
        count++;
    }
    if(a==1&&c==1&&b==0)
    {
        count++;

    }
    if(b==1&&c==1&&a==0)
    {
        count++;
    }

     i++;
     }

    printf("%d",count);
}
