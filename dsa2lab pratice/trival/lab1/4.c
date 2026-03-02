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
    {   int occurene=1;
        for(int j=0;j<n;j++)
        {
            if(i!=j && a[i]==a[j])
            {
                occurene++;


            }
        }
        printf( "%d occures %d\n",a[i],occurene);
        occurene=1;

    }
}
