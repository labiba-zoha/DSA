#include<stdio.h>
struct node{
    int data;
    struct node *next;
};
struct node *createnode(int value)
{
  struct node *temp=(struct node *)malloc(sizeof(struct node));
  temp->data =value;
  temp->next =NULL;
  return temp;

}
void addedge(struct node *adj[],int u,int v)
{

    struct node *newnode=createnode(v);//u to v
    newnode->next=adj[u];
    adj[u]=newnode;

    struct node *newnode2=createnode(u);
    newnode2->next=adj[v];
    adj[v]=newnode2;
}
void bfs(struct node* adj[],int vaertices,int source,int visited[],int parent[],int distance[])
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
        //printf("Visited node %d, Distance: %d, Parent: %d\n", cur, distance[cur], parent[cur]);
        struct node *temp=adj[cur];
        while(temp!=NULL)
        {
            int neigbour=temp->data;
            if(visited[neigbour]==0)
            {
                visited[neigbour]=1;
                parent[neigbour]=cur;
                distance[neigbour]=distance[cur]+1;
                que[rear++]=neigbour;
            }
            temp=temp->next;
        }
    }
}
int findistance(struct node *adj[],int vertices ,int sorce,int visited[],int parent,int distance[],int u)
{
    bfs(adj,vertices,sorce,visited,parent,distance);
    return distance[u];
}

int main()
{
    int vertices=5;
    struct node *adj[vertices];
    for(int i=0;i<vertices;i++)//rember itlabiba
    {
        adj[i]=NULL;

    }
   addedge(adj, 0, 1);
    addedge(adj, 0, 2);
    addedge(adj, 1, 3);
    addedge(adj, 1, 4);
    addedge(adj, 2, 4);
       int visited[vertices];
       int parent[vertices];
       int distance[vertices];
       for(int i=0;i<vertices;i++)
       {
           visited[i]=0;
           parent[i]=-1;
           distance[i]=-1;
       }
       bfs(adj,vertices,0,visited,parent,distance);
       for(int i=0;i<vertices;i++)
       {
           printf(" the visited node %d parent %d distance %d\n",i,parent[i],distance[i]);
       }

       //
       for(int i=0;i<vertices;i++)
       {
           visited[i]=0;
           parent[i]=-1;
           distance[i]=-1;
       }
       int u;
       printf ("enter the node u wan to find distance");
       scanf("%d",&u);
       int find=findistance(adj,vertices,0,visited,parent,distance,u);
       printf("%d",find);





}
