#include<bits/stdc++.h>
using namespace std;
int knackspac(int cap,int value[],int wt[],int item)
{
    int dp[cap+1];
    memset(dp,0,sizeof(dp));
    for(int i=0;i<item;i++)
    {
        for(int w=cap;w>=wt[i];w--)
        {
            dp[w]=max(dp[w],dp[w-wt[i]]+value[i]);
        }
    }
    return dp[cap];
}
int main()
{



    int vale[]={5,4,8,6};
    int weight[]={1,2,4,5};
    int capcity=5;
    cout<<"maxium value in knapsack " " "<<knackspac(capcity,vale,weight,4)<<endl;


}
