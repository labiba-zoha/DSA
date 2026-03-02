#include<bits/stdc++.h>
using namespace std;
bool mycomp(pair<int,int>p1,pair<int,int>p2)
{
    double r1=(double)p1.first/(double)p1.second;
    double r2=(double)p2.first/(double)p2.second;
    if(r1>r2)
        return true;
    return false;

}
 void printMaxProfit(vector<pair<int,int>>&arr,int w)
{
 int profit=0;
 sort(arr.begin(),arr.end(),mycomp);
 for(int k=0;k<arr.size();k++)
 {
     if(w<=arr[k].second)
     {
         double r=(double)w/(double)arr[k].second;
         profit+=arr[k].first*r;
     }
     else
     {
         w=w-arr[k].second;
         profit+=arr[k].first;
     }

 }
 cout<<profit<<endl;
}
int main()
{
    vector<pair<int,int>>arr;
     arr.push_back(make_pair(60,10));//first profit second weigh
     arr.push_back(make_pair(100,20));
     arr.push_back(make_pair(120,30));
     int w=50;
     printMaxProfit(arr,w);//first profit,second weight
}
