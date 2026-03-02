#include<stdio.h>
struct  node{
    int data;
    struct node *next;//graph struck is singlielinklist
};
struct node *createnewnode(int value)
{
    struct node *temp=(struct node*)malloc(sizeof(struct node));//in malloc u dont use struct node*
    temp->data=value;
    temp->next=NULL;
    return temp;
}
void addedges(struct node* adj[],int u,int v)
{ //directed utov
    struct node *newnode=createnewnode(v);//only v
    newnode->next=adj[u];
    adj[u]=newnode;


    struct node* newnode2=createnewnode(u);
    newnode2->next=adj[v];
    adj[v]=newnode2;
}
void bfs(struct node *abj[],int vertices,int sorce,int visited[],int parent[],int distance[])
{
    int que[100];
    int front=0;
    int rear=0;
    //fix the source
    visited[sorce]=1;
    parent[sorce]=-1;
    distance[sorce]=0;
    que[rear++]=sorce;
    while(front!=rear)
    {
        //deque one elemt print itand add it neifous to quee
        int curr=que[front++];
        // printf("Visited node %d, Distance: %d, Parent: %d\n", curr, distance[curr], parent[curr]);
         //process all neigoue of curr.check if the negour is white thn change it distance parent then enque it
         struct node *temp= abj[curr];
         while(temp!=NULL)
         {
             int negibour=temp->data;
             if(visited[negibour]==0)
             {
                 visited[negibour]=1;
                 parent[negibour]=curr;
                 distance[negibour]=distance[curr]+1;
                 que[rear++]=negibour;
             }
             temp=temp->next;
         }

    }
}
int findDistance(struct node *adj[],int vertices,int sorce,int parent[],int visited[],int distance[],int u)
{
   bfs(adj,vertices,sorce,visited,parent,distance);

   return distance[u];


}
int findparent(struct node *adj[],int vertices,int sorce,int parent[],int visited[],int distance[],int u)
{
   bfs(adj,vertices,sorce,visited,parent,distance);

   return parent[u];


}

int main()
{
    int vertices=9;
    struct node *adj[vertices];
    for(int i=0;i<vertices;i++)
    {
        adj[i]=NULL;
    }
    //add edges
    addedges(adj,1,6);
    addedges(adj,1,8);
    addedges(adj,2,7);
    addedges(adj,2,9);
    addedges(adj,3,4);
     addedges(adj,3,8);
      addedges(adj,4,3);
       addedges(adj,4,9);
        addedges(adj,6,1);
         addedges(adj,6,7);
          addedges(adj,7,2);
           addedges(adj,7,6);
            addedges(adj,8,1);
             addedges(adj,8,3);
              addedges(adj,9,4);
               addedges(adj,9,2);


    //iniization
    int visited[vertices];
    int parent[vertices];
    int distance[vertices];
    for(int i=0;i<vertices;i++)
    {
        visited[i]=0;//white
        parent[i]=-1;
        distance[i]=-1;

    }
    printf(" the bsf from vertices 0 \n");
    bfs(adj,vertices,7,visited,parent,distance);
    printf("\nFinal distances from source vertex 0:\n");
    for (int i = 0; i < vertices; i++) {//
        printf("Vertex %d: Distance = %d, Parent = %d\n", i, distance[i], parent[i]);
    }
    int u;
    printf("enter the node u want o fisn dsitnace");
    scanf("%d",&u);
    for(int i=0;i<vertices;i++)
    {
        visited[i]=0;//white
        parent[i]=-1;
        distance[i]=-1;

    }
    int find=findDistance(adj,vertices,0,parent,visited,distance,u);
    printf("%d ",find);
    int parents =findparent(adj,vertices,0,parent,visited,distance,u);
    printf(" %d ",parents);



}
