#include<stdio.h>
int inverstion(int arr[],int l,int r)
{  int res=0;
   if(l<r){
    int mid=(l+r)/2;
    res=res+inverstion(arr,l,mid);
    res=res+inverstion(arr,mid+1,r);
    res=res+merge(arr,l,mid,r);

   }
   return res;
}
int merge(int arr[],int l,int mid,int r)

{
    int n1=mid-l+1;
    int n2=r-mid;
    int arr1[n1];
    int arr2[n2];
    for(int i=0;i<n1;i++)
    {
        arr1[i]=arr[l+i];
    }
    for(int j=0;j<n2;j++)
    {
        arr2[j]=arr[mid+j+1];
    }
    int i=0,j=0,k=l;
    int res=0;
    while(i<n1 &&j<n2)
    {
        if(arr1[i]<=arr2[j])
        {
            arr[k]=arr1[i];
            i++;
        }
        else
        {
            arr[k]=arr2[j];
            j++;
            res=res+(n1-i);
        }
        k++;
    }
    while(i<n1)
    {
        arr[k]=arr1[i];
            i++;
            k++;
    }
     while(j<n2)
    {
        arr[k]=arr2[j];
            j++;
            k++;
    }
    return res;


}
int main()
{
    int n;
  scanf("%d",&n);
  int arr[100];

  for(int i=0;i<n;i++)
  {
      scanf("%d",&arr[i]);
  }
  //mergesort(arr,0,n-1);
  //array,left index,right index

  printf("%d",inverstion(arr,0,n-1));

}
