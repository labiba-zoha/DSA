#include<stdio.h>
struct node {
    int data;
    struct node *next;
};
struct node *create(int value)
{
  struct node *temp=(struct node*)malloc(sizeof(struct node));
  temp->data=value;
  temp->next=NULL;
  return temp;
}
void addedge(struct node *adj[],int u,int v)
{
    struct node *newnode =create(v);
    newnode->next=adj[u];
    adj[u]=newnode;

    struct node *newnode2=create(u);
    newnode2->next=adj[v];
    adj[v]=newnode2;

}
void bfs(struct node *adj[],int ver,int source,int visited[],int parent[],int distance[])
{
    int que[100];
    int front=0;
    int rear=0;
    visited[source]=1;
    parent[source]=-1;
    distance[source]=0;
    que[rear++]=source;
    while(front!=rear){

    int cur=que[front++];
    printf(" the visite node %d parent %d distance %d\n",cur,parent[cur],distance[cur]);

    struct node *temp=adj[cur];
    while(temp!=NULL)
    {
        int neigbour=temp->data;
        if(visited[neigbour]==0)
        {
            visited[neigbour]=1;
            parent[neigbour]=cur;
            distance[neigbour]=distance[cur]+1;//child parnt distance+1
            que[rear++]=neigbour;
        }
        temp=temp->next;
    }
    }
}
int finddistance(struct node *adj[],int vertices,int source,int visited[],int parent[],int distance[],int u)
{
    bfs(adj,vertices,source,visited,parent,distance);
    return distance[u];
}
int main()
{
    int vertices,choice, u, v;
    printf("enter the number of vertices");
    scanf("%d",&vertices);
    struct node *adj[vertices];
    for(int i=0;i<vertices;i++)
    {
        adj[i]=NULL;
    }
    int sorce=0;
     int visited[vertices];
    int parent[vertices];
    int distance[vertices];
    for(int i=0;i<vertices;i++)
    {
        visited[i]=0;
        parent[i]=-1;
        distance[i]=-1;
    }
    while(1)
    {
       printf("enter the chocie");
       scanf("%d",&choice);
        if(choice==1){
        printf("add edges  from u to v");
        scanf("%d",&u);
        scanf("%d",&v);
        addedge(adj,u,v);
        }
        else if(choice==2)
        {
            printf("travsel using bfs");
            bfs(adj,vertices,sorce,visited,parent,distance);

        }
        else if(choice==3)
        {
           for(int i=0;i<vertices;i++)
        {
        visited[i]=0;
        parent[i]=-1;
        distance[i]=-1;
          }

            printf("find centain node distance\n");
           scanf("%d",&u);
           int find=finddistance(adj,vertices,0,visited,parent,distance,u);
           printf("%d",find);

        }
        else if(choice==20)
        {

            break;
        }
        else
        {
            printf("try again");
        }
    }







}
