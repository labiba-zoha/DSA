#include<stdio.h>
int main()
{  int n;
    printf("enter the array size");
    scanf("%d",&n);

    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    reverfunc(n,a);

}
void reverfunc(int n,int a[])
{
    for(int i=n-1;i>=0;i--)
    {
        printf("%d ",a[i]);
    }
}
