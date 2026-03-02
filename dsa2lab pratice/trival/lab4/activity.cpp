#include<bits/stdc++.h>
using namespace std;
struct sort_pred
{
    bool operator()(const std::pair<int ,int>&left,const std::pair<int ,int>&right);
    if(left.second<right.second)
    {
        return true;//no swap
    }
    return false;

};
void printMaxactivies(vector <pair<int,int>>&arr)
{
    int i=0;
    sort(arr.begin(),arr.end(),sort_pred())
    for(int k=0;k<arr.size();k++)
    {
        cout<<arr[k].first<<" "<<arr[k].second<<endl;
    }
}
int main()
{
    vector<pair<int,int>>arr;
    arr.push_back(make_pair(5,9));
    arr.push_back(make_pair(5,7));
      arr.push_back(make_pair(8,9));


    cout<<arr[1].first<<" "<<arr[1].second<<endl;

}
