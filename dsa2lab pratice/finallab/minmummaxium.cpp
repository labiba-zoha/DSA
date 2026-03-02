#include<bits/stdc++.h>
using namespace std;
struct Minmax{
    int minium;
    int maxium;
};
typedef struct Minmax Minmax;
Minmax findmaxium(int arr[],int l,int r)
{
    if(l==r)
    {
        return (Minmax){arr[l],arr[l]};
    }
    else if(l+1==r)
    {
        if(arr[l]<arr[r])
        return (Minmax){arr[l],arr[r]};
        else
        return (Minmax){arr[r],arr[l]};
    }
    else{
        int mid=(l+r)/2;
        Minmax l1=findmaxium(arr,l,mid);
        Minmax h=findmaxium(arr,mid+1,r);
        Minmax result;
        result.minium=min(l1.minium,h.minium);
        result.maxium=max(l1.maxium,h.maxium);
        return result;
    }

}
int main()
{    int n;
      printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];


    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    Minmax result=findmaxium(arr,0,n-1);
     printf("Minimum value: %d\n", result.minium);
    printf("Maximum value: %d\n", result.maxium);
}
