#include<stdio.h>
int compare(const void *p1,const void *p2)
{
    const int (*x)[3]=p1;
    const int (*y)[3]=p2;
    return (*x)[2]-(*y)[2];
}
void  makeset(int parent[],int rank[],int n)
{
    for(int i=0;i<n;i++)
    {
        parent[i]=i;
        rank[i]=0;
    }
}
int findparents(int parent[],int comapent)
{
    if(parent[comapent]==comapent)
        return comapent;
    parent[comapent]=findparents(parent,parent[comapent]);
}
void unionset(int u,int v,int parent[],int rank[])
{
    u=findparents(parent,u);
    v=findparents(parent,v);
    if(rank[u]<rank[v])
    {
        parent[u]=v;
    }
    else if(rank[u]>rank[v])
    {
        parent[v]=u;
    }
    else
    {
        parent[v]=u;
        rank[u]++;
    }
}
void krsula(int n,int edges[n][3])
{
    int parnet[n];
    int rank[n];
    int mincost=0;
    qsort(edges,n,sizeof(edges[0]),compare);
    makeset(parnet,rank,n);
    for(int i=0;i<n;i++)
    {
        int v1=findparents(parnet,edges[i][0]);
        int v2=findparents(parnet,edges[i][1]);
        int wt=edges[i][2];
        if(v1!=v2)
        {
            printf("%d -> %d (weight) %d \n",edges[i][0],edges[i][1],wt);
            unionset(edges[i][0],edges[i][1],parnet,rank);
            mincost+=wt;
        }

    }
    printf(" min cost %d",mincost);
}
int main()
{
    int edges[5][3]={{ 0, 1, 10 },
                       { 0, 2, 6 },
                       { 0, 3, 5 },
                       { 1, 3, 15 },
                       { 2, 3, 4 }};
      krsula(5,edges);
}
