#include<stdio.h>
struct node{
    int data;
    struct node *left;
    struct node *right;
};
struct node* create(int value)
{
  struct node *temp=(struct node*)malloc(sizeof(struct node));
   temp->data=value;
  temp->left=NULL;
  temp->right =NULL;
  return temp;
}
struct node *insert(struct node*node,int value)
{
 if(node==NULL)
 {
     return create(value);
 }
 if(value<node->data)
 {
     node->left=insert(node->left,value);
 }
 else if(value>node->data)
 {
     node->right=insert(node->right,value);
 }
 return node;
}
void preodr(struct node *root)
{
    if(root!=NULL)
    {
        printf("%d ",root->data);
        preodr(root->left);
        preodr(root->right);
    }
}
void inodr(struct node *root)
{
    if(root!=NULL)
    {

        inodr(root->left);
        printf("%d ",root->data);
        inodr(root->right);
    }
}
void posodr(struct node *root)
{
    if(root!=NULL)
    {

        posodr(root->left);
        posodr(root->right);
         printf("%d ",root->data);
    }
}
struct node *searchkey(struct node *node,int value)
{
  if(node==NULL||node->data==value)
  {
      return node;
  }
  if(value<node->data)
  {
      return searchkey(node->left,value);
  }
  else if(value>node->data)
  {
      return searchkey(node->right,value);
  }

}
struct node *findmin(struct node *root)
{
  if(root->left!=NULL)
  {
      return findmin(root->left);
  }
  return root;
}
struct node *delet(struct node *node,int value){
 if(node==NULL)
 {
     return node;
 }
 if(value<node->data)
 {
     node->left=delet(node->left,value);

 }
 else if(value>node->data)
 {
     node->right=delet(node->right,value);
 }
 else
 {
     if(node->left==NULL&&node->right==NULL)
     {
         free(node);
         node=NULL;
     }
     else if(node->left==NULL)
     {
         struct node *t=node;
         node=node->right;//node=node->right
         free(t);
     }
     else if(node->right==NULL)
     {
          struct node *t=node;
         node=node->left;
         free(t);
     }
     else{
            struct node *temp=findmin(node->right);
              node->data=temp->data;//node->data=temp->data
              node->right-delet(node->right,temp->data);
     }
     return node;
 }

struct node *findmax(struct node *root)
{
    if(root->right!=NULL)
    {
        return findmax(root->right);
    }
    return root;
}

struct node *update(struct node *root,int oldkey,int newkey)
{
 struct node *n=searchkey(root,oldkey);
 if(n!=NULL)
 {
     root=delet(root,oldkey);
     root=insert(root,newkey);
 }
}
struct node *findsecondmin(struct node *root)
{
  struct node *prev=node;
  if(root->left!=NULL)
  {
      while(root->left!=NULL)
      {
          prev=node;
          node=node->left;
      }
  }
  if(root->right!=NULL)
  {
      prev=findmin(root->right);
  }
  return prev;

}
struct node *findsecondmax(struct node *root)
{
  struct node *prev=node;
  if(root->right!=NULL)
  {
      while(root->right!=NULL)
      {
          prev=node;
          node=node->right;
      }
  }
  if(root->left!=NULL)
  {
      prev=findmax(root->left);
  }
  return prev;

}
struct node *succssor(struct node *root,struct node *n)
{

 if(n->right!=NULL)
 {
     return findmin(root->right);
 }
 struct node *prev=NULL;
 struct node *cur=root;
 while(cur!=NULL){//loop is cur!=NULL
 if(n->data<cur->data)
 {
     prev=cur;
     cur=cur->left;
 }
 else if(n->data>cur->data)
 {
     cur=cur->right;
 }
 else{
    break;
 }

 }
 return prev;

}


int main()

{
   struct node *root=NULL;
    int choice, value, searkey, newval;

    while (1)
    {
        printf("\nMenu:");
        printf("\n1. Insert");
        printf("\n2. Inorder");
        printf("\n3. Preorder");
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
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter the value you want to insert:\n");
            scanf("%d", &value);
            root=insert(root,value);

        }
        else if (choice == 2)
        {
            printf("Displayed in preorder:\n");
            preodr(root);

        }
        else if (choice == 3)
        {
            printf("Displayed in ineorder:\n");
            inodr(root);

        }
        else if (choice == 4)
        {
            printf("Displayed in Postorder:\n");
            posodr(root);

        }

        else if (choice == 5)
        {
            printf("Enter the number you want to find:\n");
            scanf("%d", &value);
            struct node *t=searchkey(root,value);
            if(t==NULL)
            {
                printf("not found");
            }
            else{
                printf("found");
            }

        }
        else if (choice == 6)
        {
             struct node *t=findmin(root);
             printf("%d",t->data);
        }
        else if (choice == 7)
        {

        }
        else if (choice == 8)
        {
            printf("Enter the value you want to delete:\n");
            scanf("%d", &value);
            root=delet(root,value);

        }
        else if (choice == 9)
        {
            int newval;
            printf("Enter the value you want to update:\n");
            scanf("%d", &value);
            printf("Enter the new updated value:\n");
            scanf("%d", &newval);
            root=update(root,value,newval);

        }
        else if (choice == 10)
        {
             struct node *t=findsecondmin(root);
             printf("%d",t->data);
        }
        else if (choice == 11)
        {
                  struct node *t=findsecondmax(root);
             printf("%d",t->data);
        }
        else if(choice==12)
        {
            printf("entr the value u want to find succsor");
            scanf("%d",&value);

            struct node *n=search(root,value);
            struct node *suc=findsuccsor(root,n);
            printf("%d ",suc->data);
        }
       else if(choice==0)
       {
           break;
       }
       else{
        printf("try again");
       }
    }

