#include <bits/stdc++.h>
using namespace std;
int crossingsum(int arr[],int p,int q,int r)
{
    int leftsum=INT_MIN;//minumsunm leftsum=int_max
    int sum=0;
    for(int i=q;i>=p;i--)
    {
        sum+=arr[i];
        if(sum>leftsum)//minum sum sum<leftsum
        {
            leftsum=sum;
        }
    }
   int rightsum=INT_MIN ;
   sum=0;
   for(int i=q+1;i<=r;i++)
   {
       sum+=arr[i];
       if(sum>rightsum)
       {
           rightsum=sum;
       }
   }
   return leftsum+rightsum;
}
int maxiumsubarray(int arr[],int p,int r)
{
    if(p==r)
        return arr[p];
    else{
        int q=(p+r)/2;
        int leftsum=maxiumsubarray(arr,p,q);
        int rightsum=maxiumsubarray(arr,q+1,r);
        int crossum=crossingsum(arr,p,q,r);
        return max({leftsum,rightsum,crossum});//mimun sum return min(.....)
    }
}

int main()
{
    int A[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(A) / sizeof(A[0]);
    cout << maxiumsubarray(A, 0, n - 1) << endl;
    return 0;
}

