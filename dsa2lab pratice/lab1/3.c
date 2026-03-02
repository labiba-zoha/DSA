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

    for(int i=0;i<n;i++)
    {
           int count=1;
        for(int j=0;j<n;j++)
        {
            if(i !=j && a[i]==a[j])
            {
                count=0;
                break;
            }
        }
        if(count==1)
        {
            printf("%d",a[i]);
        }

    }
}
