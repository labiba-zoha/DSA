#include<stdio.h>
int binarysearch(int arr[],int low,int high,int target)
{
    if(low>high)
        return -1;
        int mid=(low+high)/2;
    if(arr[mid]==target)
    {
        return mid;
    }

    else if(arr[mid]>target)
    {
        return binarysearch(arr,low,mid-1,target);
    }
    else
    {
        return binarysearch(arr,mid+1,high,target);
    }
}
int main()
{

    int n;
    printf("enter the number of elmets");
    scanf ("%d",&n);
    int a[n];
    printf("enter the array elemts");
    for(int i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    int key;
    scanf("%d",&key);

    int flag=binarysearch(a,0,n-1,key);
    if(flag==-1)
    {
        printf("not found");
    }
    else
    {
        printf("found at indesx%d",flag);
    }
}
