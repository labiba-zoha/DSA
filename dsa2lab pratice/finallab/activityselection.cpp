#include<bits/stdc++.h>
using namespace std;
bool mycomp(pair<int,int>p1,pair<int,int>p2)
{
    if(p1.second<p2.second)
        return true;
    return false;
}
void printmaxs(vector<pair<int,int>>&arr)
{
    int i=0;
    int counting=1;
    sort(arr.begin(),arr.end(),mycomp);
    cout<<i<<endl;
    for(int j=1;j<arr.size();j++)
    {
        if(arr[j].first>=arr[i].second)
        {
            cout<<j<<endl;
            i=j;
            counting++;
        }
    }
    cout<<"total number of jobd" <<counting<<endl;
}
int main()
{
    vector<pair<int,int>>arr;
    arr.push_back(make_pair(5,9));
     arr.push_back(make_pair(5,7));
     arr.push_back(make_pair(8,9));
     arr.push_back(make_pair(0,6));
     arr.push_back(make_pair(3,4));
     arr.push_back(make_pair(1,2));
     printmaxs(arr);
}
