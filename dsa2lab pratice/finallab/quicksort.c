#include<stdio.h>
void swap(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}
void quicksort(int arr[],int l,int h,int type)
{
    if(l<h)
    {
        int p=partiton(arr,l,h,type);
        quicksort(arr,l,p-1,type);
        quicksort(arr,p+1,h,type);
    }
}
int partiton(int arr[],int l,int h,int type)
{
    int p;
    if(type==1)
    {
        swap(&arr[l],&arr[h]);
         p=arr[h];
    }
    else if(type==2)
    {
        p=arr[h];
    }
    else if(type==3)
    {
        int mid=(l+h)/2;
        swap(&arr[mid],&arr[h]);
        p=arr[h];
    }



    int i=l-1;
    for(int j=l; j<h; j++)
    {
        if(arr[j]<=p)
        {
            i++;
            swap(&arr[i],&arr[j]);
        }
    }
    swap(&arr[i+1],&arr[h]);
    return i+1;
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];

    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }


    while(1)
    {
        int choice;
        scanf("%d",&choice);
        if(choice==1)
        {
            printf("first elmet as pivot\n");
            quicksort(arr,0,n-1,1);

            for(int i=0; i<n; i++)
            {
                printf("%d ",arr[i]);
            }
        }
        else if(choice==2)
        {
            printf("last elmet as pivot\n");
            quicksort(arr,0,n-1,2);

            for(int i=0; i<n; i++)
            {
                printf("%d ",arr[i]);
            }

        }
        else if(choice==3)
        {
             printf("middle elmet as pivot\n");
            quicksort(arr,0,n-1,3);

            for(int i=0; i<n; i++)
            {
                printf("%d ",arr[i]);
            }
        }
    }

}
