#include<bits/stdc++.h>
using namespace std;
struct Edge{
    int u;
    int v;
    int w;
};
void bellmanford(vector<Edge>&graph,int ver,int source)
{
    vector<int>dis(ver,INT_MAX);
    dis[source]=0;
    for(int i=0;i<ver-1;i++)
    {
        for(size_t j=0;j<graph.size();j++)
        {
            const Edge &e=graph[j];
            if(dis[e.u]!=INT_MAX&& dis[e.u]+e.w<dis[e.v])
            {
                dis[e.v]=dis[e.u]+e.w;
            }
        }
    }
    for(size_t j=0;j<graph.size();j++)
    {
        const Edge &e=graph[j];
            if(dis[e.u]!=INT_MAX&& dis[e.u]+e.w<dis[e.v])
            {
                printf("negative cycle exits");
                return;
            }
    }
    //print
    for(int i=0;i<ver;i++)
    {
        printf("%d -> %d \n",i,dis[i]);
    }
}
int main()
{
   int v=6;
    vector<Edge>graph={{0,1,5},{0, 2, 7},
        {1, 2, 3},
        {1, 3, 4},
        {1, 4, 6},
        {3, 4, -1},
        {3, 5, 2},
        {4, 5, -3}};
    bellmanford(graph,v,0);
}
