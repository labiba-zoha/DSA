#include<bits/stdc++.h>
using namespace std;
const int INF=1e9;
const int Max=100;
int cache[Max+1];
int parent[Max+1];
int coin(int amount,int coins[],int n)
{
    if(amount==0)
        return 0;
    if(cache[amount]!=-1)
    {
        return cache[amount];
    }
    int res=INF;
    for(int i=0;i<n;i++)
    {
        if(coins[i]<=amount)
        {
            int remaining=amount-coins[i];
            int total_coins=coin(remaining,coins,n)+1;

             if(total_coins<res)
             {
                 res=total_coins;
                 parent[amount]=coins[i];
             }


        }

    }
    return res;
}
int main()
{
    int n=3;
    int amount=10;
    int coins[]={1,5,5};
    memset(cache,-1,sizeof(cache));
    memset(parent,-1,sizeof(parent));
    int res=coin(amount,coins,n);
    if(res>=INF)
        cout<<"not possible";
    else{
        cout<<res<<endl;
        int curr=amount;
        while(curr>0)
        {
            cout<<parent[curr]<<" :";
            curr-=parent[curr];
        }
    }

}

