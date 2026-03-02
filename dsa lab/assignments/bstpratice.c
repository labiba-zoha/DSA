#include<stdio.h>
struct node {
    int data;
    struct node *left;
    struct node *right;
};
struct node *createnode(int val)
{
  struct node *temp=(struct node*)malloc(sizeof(struct node));
  temp->data=val;
  temp->left=NULL;
  temp->right=NULL;
     return temp;
}
struct node *insertnode(struct node *root,int value){

 if(root==NULL)
 {
     return createnode(value);

 }
 if(value<root->data)//it compares with data
 {
     root->left=insertnode(root->left,value);
 }
 else if(value>root->data)
 {
     root->right=insertnode(root->right,value);
 }
return root;//dont forget to return node
}
void preorder(struct node *node)
{

    if(node!=NULL)
    {
        printf("%d",node->data);
        preorder(node->left);
        preorder(node->right);

    }
}
void inorder(struct node *node)
{

    if(node!=NULL)
    {

        inorder(node->left);
         printf("%d ",node->data);
        inorder(node->right);

    }
}
void postorder(struct node *node)
{

    if(node!=NULL)
    {

        postorder(node->left);
        postorder(node->right);
        printf("%d ",node->data);

    }
}
struct node *search(struct node *root,int value)
{
   if(root==NULL||root->data==value)
   {
       return root;
   }
   else if(value<root->data)
   {
       return search(root->left,value);
   }
   else{
    return search(root->right,value);
   }
}
struct node *findmin(struct node *node)
{

    if(node->left!=NULL)
    {
        return findmin(node->left);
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
struct node * deletnode(struct node *node,int value)
{
  if(node==NULL)
  {
      return node;
  }
  if(value<node->data)
  {
      node->left=deletnode(node->left,value);
  }
  else if(value>node->data)
  {
      node->right=deletnode(node->right,value);
  }
  else{
     if(node->left==NULL&&node->right==NULL)
     {
         free(node);
         node=NULL;
     }
     else if(node->left==NULL)
     {
         struct node*t=node;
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
        struct node *temp=findmin(node->right);
        node->data=temp->data;
        node->right=deletnode(node->right,temp->data);
     }
     return node;
  }


}
struct node *updatenode(struct node *root,int oldkey,int newkey)
{
    struct node *node=search(root,oldkey);
    if(node!=NULL)
    {
        root=deletnode(root,oldkey);
        root=insertnode(root,newkey);
    }
}
struct node *findsecondmin(struct node*node)
{
  struct node *prev=node;
  while(node->left!=NULL)
  {
      prev=node;
      node=node->left;
  }
  if(node->right!=NULL)
  {
      prev=findmin(node->right);
  }
  return prev;

}
struct node *findsuccsor(struct node *root,struct node *n)
{
 if(n->right!=NULL)
 {
     return findmin(n->right);
 }
 struct node *prev=NULL;
 struct node *t=root;
 while(t!=NULL)
 {
     if(n->data<root->data){
     prev=t;
     t=t->left;
     }
     else if(n->data>root->data)
     {
         t=t->right;
     }
     else{
        break;
     }
 }
 return prev;

}
struct node *produssor(struct node *root,struct node *n)
{
  if(n->left!=NULL)//n
  {
      return findmax(n->left);
  }
   struct node *prev=NULL;
 struct node *t=root;
 while(t!=NULL)
 {
     if(n->data<t->data)
     {
         t=t->left;
     }
     else if(n->data>t->data)
     {
         prev=t;
         t=t->right;
     }
     else
     {
         break;
     }
 }
 return prev;

}
int sumoftree(struct node *root)
{
    if(root==NULL)
    {
        return 0;
    }
    int sum=0;
    sum=root->data+sumoftree(root->left)+sumoftree(root->right);
    return sum;
}
int sumofleaves(struct node*root)
{
    if(root==NULL)
    {
        return 0;
    }
    if(root->left==NULL&&root->right==NULL)
    {
        return root->data;
    }
    return sumofleaves(root->left)+sumofleaves(root->right);
}

int sumofinteranlnides(struct node *root)
{
    if(root==NULL||(root->left==NULL&&root->right==NULL))
       {
           return 0;
       }
        return root->data+sumofinteranlnides(root->left)+sumofinteranlnides(root->right);
}
int countofleaves(struct node *root)
{
    if(root==NULL)
    {
        return 0;
    }
    if(root->left==NULL&&root->right==NULL)
    {
        return 1;
    }
    return countofleaves(root->left)+countofleaves(root->right);
}
int countofinterval(struct node *root)
{
    if(root==NULL)
    {
        return 0;
    }
    if(root->left!=NULL||root->right!=NULL)
    {
       return 1+ countofinterval(root->left)+countofinterval(root->right);
    }
    return 0;

}
void diaplayinternalnode(struct node *root)
{
    if(root!=NULL)
    {
        if(root->left !=NULL||root->right!=NULL)
        {
            printf("%d ",root->data);
        }
       diaplayinternalnode(root->left);
       diaplayinternalnode(root->right);
    }
}
void dsplayleaves(struct node *root)
{
    if(root!=NULL)
    {
        if(root->left==NULL&&root->right==NULL)
        {
            printf("%d ",root->data);
        }
        dsplayleaves(root->left);
        dsplayleaves(root->right);
    }
}
int countofnides(struct node*root)
{
    if(root==NULL)
    {
        return 0;
    }
    return 1+countofnides(root->left)+countofnides(root->right);
}
struct node *findparent(struct node *root, struct node *n) {
   if(root==NULL||root==n)
   {
       return NULL;
   }
   if(root->left==n||root->right==n)
   {
       return root;
   }
   struct node *leftparent=findparent(root->left,n);
   if(leftparent!=NULL)
   {
       return leftparent;
   }
   else{
    return findparent(root->right,n);
   }
}

int height(struct node *n)
{
    if(n==NULL)
    {
        return 0;
    }
    if(n->left==NULL &&n->right==NULL)
    {
        return 0;
    }
    int leftheigt=height(n->left);
    int rightheight=height(n->right);
    return 1+max(leftheigt,rightheight);

}
int max(int a,int b)
{
    if(a>b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int depth(struct node *root,struct node *node)
{
    if(root==NULL||node==NULL)
    {
        return -1;
    }
    if(root==node)
    {
        return 0;
    }
    if(node->data<root->data)
    {
        int leftdepth=depth(root->left,node);
        if(leftdepth!=-1)
        {
            return 1+leftdepth;
        }
    }
    else {
        int rightdepy=depth(root->right,node);
        if(rightdepy!=-1)
        {
            return 1+rightdepy;
        }
    }
}
int count=0;
int kthlargrst=-1;
void reverseioder(struct node *root,int k)
{
    if(root==NULL||count>=k)
    {
        return;
    }
    reverseioder(root->right,k);
    count++;
    if(count==k)
    {
        kthlargrst=root->data;
        return;
    }
    reverseioder(root->left,k);
}
int findkthlarget(struct node *root,int k)
{
    reverseioder(root,k);
    return kthlargrst;
}
int count2=0;
int kthsamllest=-1;
void ioder(struct node *root,int k)
{
    if(root==NULL||count2>=k)
    {
        return;
    }
    ioder(root->left,k);
    count2++;
    if(count2==k)
    {
        kthsamllest=root->data;
        return;
    }
    ioder(root->right,k);
}
int kthsamllestnumber(struct node *root,int k)
{
    ioder(root,k);
    return kthsamllest;
}

int main()
{
    struct node *root=NULL;
    int value,choice,newkey;
    while(1){
             printf("\nMenu:");
        printf("\n1. Insert");
        printf("\n2. preorder");
        printf("\n3. inoderorder");
        printf("\n4. Postorder");
        printf("\n5. Search");
        printf("\n6. Find Min");
        printf("\n7. Find Max");
        printf("\n8. Delete");
        printf("\n9. Update");
        printf("\n10. Find Second Min");
        printf("\n11. Find Second Max");
       printf("\nenter the choice: \n");
         scanf("%d",&choice);
         if (choice == 1)
        {
            printf("Enter the value you want to insert:\n");
            scanf("%d", &value);
            root = insertnode(root, value);
        }
        else if (choice == 2)
        {
            printf("Displayed in preorder:\n");
            preorder(root);
        }
        else if (choice == 3)
        {
            printf("Displayed in inorder:\n");
            inorder(root);
        }
        else if (choice == 4)
        {
            printf("Displayed in Postorder:\n");
            postorder(root);
        }
          else if (choice == 5)
        {
            printf("Enter the number you want to find:\n");
            scanf("%d", &value);
            struct node *t = search(root, value);
           if(t==NULL)
           {
               printf("not found");

           }
           else
           {
               printf(" found");
           }
        }
         else if (choice == 6)
        {
            struct node *t = findmin(root);


                printf("The min is %d\n", t->data);

        }
        else if(choice==7)
        {
            struct node *t=findmax(root);
             printf("The max is %d\n", t->data);

        }
        else if(choice==8)
        {
            printf("enter the valeu u wan to delet");
            scanf("%d",&value);
            deletnode(root,value);
        }
        else if(choice==9)
        {
            printf("entr the value u want to update");
            scanf("%d",&value);
            printf("enter the updated value");
            scanf("%d",&newkey);
            root=updatenode(root,value,newkey);
        }
         else if (choice == 10)
        {
            struct node *t = findsecondmin(root);


                printf("The min is %d\n", t->data);

        }
        else if(choice==12)
        {
            printf("entr the value u want to find succsor");
            scanf("%d",&value);

            struct node *n=search(root,value);
            struct node *suc=findsuccsor(root,n);
            printf("%d ",suc->data);
        }
        else if(choice==13)

        {

            printf("entr the value u want to find predussor");
            scanf("%d",&value);

            struct node *n=search(root,value);
            struct node *pro=produssor(root,n);
            printf("%d ",pro->data);
        }
        else if(choice==14)
        {
            printf("%d ",sumoftree(root));
        }
        else if(choice==15)
        {
            printf("%d ",sumofleaves(root));
        }
         else if(choice==16)
        {
            printf("%d ",sumofinteranlnides(root));
        }
         else if(choice==17)
         {
              printf("%d ",countofleaves(root));
         }
         else if(choice==18)
          {
              printf("%d ",countofinterval(root));
         }

         else if(choice==19)
         {
             diaplayinternalnode(root);
         }

         else if(choice==20)
         {
             dsplayleaves(root);
         }
         else if(choice==21)
         {
              printf("%d ",countofnides(root));
         }
         else if(choice==22)
         {
              printf("entr the value u want to find parent");
            scanf("%d",&value);

            struct node *n=search(root,value);
            struct node *parent=findparent(root,n);
            printf("%d ",parent->data);
         }
         else if(choice ==23)
         {
             printf("the height of the tree");
             int he=height(root);
             printf("%d",he);
         }
         else if(choice==24)
         {
             printf("entr the value u want to find depth");
            scanf("%d",&value);

            struct node *n=search(root,value);
            int depths=depth(root,n);
            printf("%d ",depths);
         }
         else if(choice==25)
         {
             printf("enter the kth largest vluae u wna to find");
             scanf("%d",&value);
             printf("%d",findkthlarget(root,value));
         }
         else if(choice==26)
         {

             printf("enter the kth smallest vluae u wna to find");
             scanf("%d",&value);
             printf("%d",kthsamllestnumber(root,value));
         }

        else if(choice==0){
                break;

        }
        else
        {

          printf("try again");
        }

}
}
