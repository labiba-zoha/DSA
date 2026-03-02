#include<stdio.h>
struct node{
    int data;
    struct node *next;
};
struct node * createnode(int value)
{
  struct node *temp=(struct node *)malloc(sizeof(struct node));
  temp->data=value;
  temp->next=NULL;
  return temp;
}
void addedges(struct node *adj[],int u,int v)
{
    struct node *newnode=createnode(v);
    newnode->next=adj[u];
    adj[u]=newnode;
    struct node *newnode2=createnode(u);
    newnode2->next=adj[v];
    adj[v]=newnode2;

}
void bfs(struct node *adj[],int vertices,int source,int visited[],int parent[],int distance[])
{
    int que[100];
    int front=0;
    int rear=0;
    visited[source]=1;
    parent[source]=-1;
    distance[source]=0;
    que[rear++]=source;
    while(front!=rear)
    {
        int cur=que[front++];
        printf("Visited node %d, Distance: %d, Parent: %d\n", cur, distance[cur], parent[cur]);
        struct node *temp=adj[cur];
        while(temp!=NULL)
        {
            int negiobour=temp->data;
            if(visited[negiobour]==0)
            {
                visited[negiobour]=1;
                parent[negiobour]=cur;
                distance[negiobour]=distance[cur]+1;
                que[rear++]=negiobour;//dont forget to emque negiboue

            }
            temp=temp->next;
        }
    }
}

int main()
{
    int vertices=5;
    struct node *adj[vertices];
    for(int i=0;i<vertices;i++)
    {
        adj[i]=NULL;
    }
     addedges(adj,0,1);
    addedges(adj,1,0);
    addedges(adj,1,3);
    addedges(adj,1,4);
    addedges(adj,2,4);
    int visited[vertices];
    int parent[vertices];
    int distance[vertices];
    for(int i=0;i<vertices;i++)
    {
        visited[i]=0;
        parent[i]=-1;
        distance[i]=-1;
    }
      printf(" the bsf from vertices 0 \n");
    bfs(adj,vertices,0,visited,parent,distance);

}
