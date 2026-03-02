#include<bits/stdc++.h>
using namespace std;
int minjump( vector<int>&arr)
{
    int n=arr.size();
    int maxreach=0;
    int curreache=0;
    int jump=0;
    if(arr[0]==0)
        return -1;
    for(int i=0;i<n;i++)
    {
        maxreach=max(maxreach,i+arr[i]);

        if(maxreach>=n-1)
            return jump+1;
        if(i==curreache)
        {
            if(i==maxreach)
            {
                return -1;
            }
            else
            {
                jump++;
                curreache=maxreach;
            }
        }
    }
}
int main()
{
    vector<int>arr={1,3,5,8,9,2,6,7,6,8,9};
    cout<<minjump(arr);
}
