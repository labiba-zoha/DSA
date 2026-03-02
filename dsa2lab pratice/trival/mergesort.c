#include<stdio.h>
void mergesort(int arr[],int l,int r)
{
    if(l<r)
    {
        int mid=l+(r-1)/2;
        mergesort(arr,l,mid);
        mergesort(arr,mid+1,r);
        merge(arr,l,mid ,r);
    }
}
void merge(int arr[],int l,int mid,int r)
{
    int i,j,k;
    //i->left j->r,k->new arry count
    int n1=mid-l+1;
    int n2=r+mid;
    int arr1[n1];
    int arr2[n2];
    for(i=0;i<n1;i++)
    {
        arr1[i]=arr[l+i];
    }
    for(j=0;j<n2;j++)
    {
        arr[j]=arr[mid+1+j];
    }
    i=0;
    j=0;
    k=l;//as it vareis which on it si lowest index
    while(i<n1&&j<n2)//out of bound any of them
    {
        if(arr1[i]<arr2[j])
        {
            arr[k]=arr[i];
            i++;
        }
        else
        {
            arr[k]=arr2[j];
            j++;
        }
        k++;
    }
    while(i<n1)//i didnt go outofbound
    {
        arr[k]=arr1[i];
        i++;
        k++;
    }
    while(j<n2)//j didnt go outofbound
    {
        arr[k]=arr2[j];
        j++;
        k++;
    }
}
int main()
{
    int arr[]={70,20,30,50,60,10,40};
    int n=sizeof(arr)/sizeof(arr[0]);
    mergesort(arr,0,n-1);
    //start index and last index
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}
