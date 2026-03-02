#include<stdio.h>
struct node{
    int key;
    struct node *left;
    struct node*right;
};
struct node *createnode(int value)
{
    struct node *temp=(struct node *)malloc(sizeof(struct node));
    temp->key=value;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}
struct node *insert(struct node*node,int value)
{
    if(node==NULL)
    {
       return createnode(value);//tree empty node==rott==null create node//u need to return createnewnode
    }
    if(value<node->key)
    {
        node->left=insert(node->left,value);
    }
    else if(value>node->key)
    {
        node->right=insert(node->right,value);//ignore =
    }
    return node;
}
void preorder(struct node *root)//prp,post,in, u need to check root!=NULL
{
   if(root!=NULL){
    printf("%d ",root->key);
    preorder(root->left);
    preorder(root->right);
   }
}
void inorder(struct node *root)
{
   if(root!=NULL)
   {



    inorder(root->left);
     printf("%d ",root->key);
    inorder(root->right);
   }
}
void postorder(struct node *root)
{
    if(root!=NULL){
   postorder(root->left);
   postorder(root->right);
   printf("%d ",root->key);
    }
}
struct node *searchnode(struct node *node,int value)
{
    if(node==NULL||node->key==value)
    {
        return node;
    }
    else if(value<node->key)
    {
        return searchnode(node->left,value);//in search we nned to return both recusive fuction
    }
    else
    {
        return searchnode(node->right,value);
    }

}
struct node *findmin(struct node* node)
{
    if(node==NULL)
    {
        printf("tree empty");
        return NULL;
    }
    else if(node->left!=NULL)
    {
        return findmin(node->left);
    }
    return node;

}
struct node *findmax(struct node *node)
{

    if(node==NULL)
    {
        return NULL;
    }
    else if(node->right!=NULL)
    {
        return findmax(node->right);
    }
    return node;
}
struct node *delet(struct node *node,int value)
{
 if(node==NULL)
 {
     return NULL;
 }
 if(value<node->key)
 {
     node->left=delet(node->left,value);
 }
 else if(value>node->key)
 {
     node->right=delet(node->right,value);

 }
 else{
    if(node->left==NULL&&node->right==NULL)
    {
        free(node);
        node=NULL;//beacue we have return node
    }
    else if(node->left==NULL)
    {
        struct node *t=node;
        node=node->right;
        free(t);
    }
    else if(node->right==NULL)
    {
        struct node *t=node;
        node=node->left;
        free(t);
    }
    else{
        struct node *t=findmin(node->right);
        node->key=t->key;
        node->right=delet(node->right,t->key);//need to passtkey

    }
    return node;
 }
}
struct node *updatenode(struct node *root,int oldkey,int newkey)
{
    struct node *node=searchnode( root,oldkey);
    if(node!=NULL)
    {
        root=delet(root,oldkey);
        root=insert(root,newkey);
    }
    else{
        printf("not ofund");
    }
    return root;
}
struct node*findsecondmin(struct node*node)
{
  if(node==NULL)
  {
      printf("tree empty");
  }
  struct node *parent=NULL;
  while(node->left!=NULL)
  {
      parent=node;
      node=node->left;
  }
  if(node->right!=NULL)
  {
      parent=findmin(node->right);
  }
  return parent;



}
struct node *findsecondmax(struct node*node)
{
  struct node *prev=NULL;
  while(node->right!=NULL)
  {
      prev=node;
      node=node->right;
  }
  if(node->left!=NULL)
  {
      prev=findmax(node->left);
  }
  return prev;
}







int main()
{
  struct node *root=NULL;
  int value,choice,newval;

  while(1)
  {

        printf("\nMenu:");
        printf("\n1. Insert");
        printf("\n2. preorder");
        printf("\n3. inorder");
        printf("\n4. Postorder");
        printf("\n5. Search");
        printf("\n6. Find Min");
        printf("\n7. Find Max");
        printf("\n8. Delete");
        printf("\n9. Update");
        printf("\n10. Find Second Min");
        printf("\n11. Find Second Max");
        printf("\n12. Find the Parent");
        printf("\n13. Find the Depth of the Node");
        printf("\n14. Find the Height of a Node");
        printf("\n15. Find the Height of the Root");
        printf("\n0. Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&choice);
        if(choice==1)
        {
          printf("Enter the value you want to insert:\n");
            scanf("%d", &value);
            root=insert(root,value);

        }
        else if(choice==2)
        {
            printf("the preoder is :\n");
            preorder(root);
        }
         else if(choice==3)
        {
            printf("the inoder is :\n");
            inorder(root);
        }
         else if(choice==4)
        {
            printf("the postoder is :\n");
            postorder(root);
        }
        else if(choice==5)
        {
             printf("Enter the number you want to find:\n");
            scanf("%d", &value);
            struct node *t=searchnode(root,value);
            if(t==NULL)
            {
                printf(" not found");
            }
            else{
                printf(" found in tree");
            }
        }
        else if(choice==6)
        {
            printf(" the min is  ");
            struct node *t=findmin(root);
            printf("%d",t->key);
        }
        else if(choice==7)
        {
             printf(" the max is  ");
            struct node *t=findmax(root);
            printf("%d",t->key);
        }
        else if(choice==8)
        {

            printf("Enter the value you want to delete:\n");
            scanf("%d", &value);
            root=delet(root,value);
        }
        else if(choice==9)
        {
            printf("Enter the value you want to update:\n");
            scanf("%d", &value);
            printf("Enter the new updated value:\n");
            scanf("%d", &newval);
            root=updatenode(root,value,newval);
        }
        else if(choice==10)
        {
            struct node *t = findsecondmin(root);
            if (t)
            {
                printf("The second min is %d\n", t->key);
            }
            else
            {
                printf("Not found\n");
            }
        }
        else if(choice==11)
        {
            struct node *t = findsecondmax(root);
            if (t)
            {
                printf("The second max is %d\n", t->key);
            }
            else
            {
                printf("Not found\n");
            }
        }

        else if(choice==0)
        {
            break;
        }
        else{
            printf("wrong choice enter again");
        }
}

}
