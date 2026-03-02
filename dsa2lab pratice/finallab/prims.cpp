#include<bits/stdc++.h>
using namespace std;
#define v 7
int setfindmst( vector<int>&nodeweight,vector<bool>&setmst)
{
    int minium=INT_MAX;
    int vertex;
    for(int i=0;i<nodeweight.size();i++)
    {
        if(setmst[i]==false&&nodeweight[i]<minium)
        {
            vertex=i;
            minium=nodeweight[i];
        }
    }
    return vertex;
}
void findmsts(vector<vector<int>>&graph)
{
    int parent[v];
    vector<int>nodeweight(v,INT_MAX);
    vector<bool>setmst(v,false);
    parent[0]=-1;
    nodeweight[0]=0;
    for(int i=0;i<v-1;i++)
    {
        int u=setfindmst(nodeweight,setmst);
        setmst[u]=true;
        for(int j=0;j<v;j++)
        {
            if(graph[u][j]!=0&&setmst[j]==false&&graph[u][j]<nodeweight[j])
            {
                nodeweight[j]=graph[u][j];
                parent[j]=u;
            }
        }
    }
    int totalcost=0;
    for(int i=1;i<v;i++)
    {
        cout<<"edges"<<parent[i]<<"-"<<graph[i][parent[i]]<<endl;
        totalcost+=graph[i][parent[i]];
    }
    cout<<totalcost<<endl;
}
int main()
{
    vector<vector<int>>graph={
         {0, 6, 5, 2, 0, 0, 0},  // Edges from vertex 'a' (0)
    {6, 0, 0, 6, 5, 4, 0},  // Edges from vertex 'b' (1)
    {5, 0, 0, 4, 4, 0, 4},  // Edges from vertex 'c' (2)
    {2, 6, 4, 0, 4, 0, 4},  // Edges from vertex 'd' (3)
    {0, 0, 4, 6, 0, 2, 0},  // Edges from vertex 'e' (4)
    {0, 4, 0, 3, 2, 0, 0},  // Edges from vertex 'f' (5)
    {0, 0, 4, 4, 0, 0, 0} };

    findmsts(graph);
}
