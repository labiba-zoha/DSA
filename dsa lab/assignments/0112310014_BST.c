#include<stdio.h>
#include <stdlib.h>
struct BST{
    int key;
    struct BST *left,*right;
};

struct BST* newNodeCreate(int value)
{
	struct BST* temp
		= (struct BST*)malloc(
			sizeof(struct BST));
	temp->key = value;
	temp->left = temp->right = NULL;
	return temp;
}
struct BST* insert(struct BST* node,int value)
{
    if(node==NULL)
    {
        return newNodeCreate(value);
    }
    if(value<node->key)
    {
        node->left=insert(node->left,value);
    }
    else if(value>node->key)
    {
        node->right=insert(node->right,value);
    }
    return node;
}
void inorder(struct BST* node)
{
    if(node!=NULL)//like head
    {
        inorder(node->left);
        printf("%d ",node->key);
        inorder(node->right);

    }

}

void preorder(struct BST* node)
{
    if(node!=NULL)//like head
    {
        printf("%d ",node->key);
        preorder(node->left);
        preorder(node->right);

    }

}
void postorder(struct BST* node)
{
    if(node!=NULL)//like head
    {
        postorder(node->left);
        postorder(node->right);
        printf("%d ",node->key);


    }

}
struct BST* search(struct BST *node,int value)
{
    if(node==NULL||node->key==value)
    {
        return node;
    }
    else if(value<node->key)
    {
        return search(node->left,value);
    }
    else{
            return search(node->right,value);

    }

}
struct BST* findmin(struct BST* node)
{
    if(node==NULL)
    {
        return NULL;
    }
    else if(node->left==NULL)
    {
        return node;
    }
    else{
           return findmin(node->left);
}

}
struct BST* findmax(struct BST* node)
{
   if(node==NULL)
   {
       return NULL;
   }
   else if(node->right==NULL)
   {
       return node;
   }
   else
   {
       return findmax(node->right);
   }
}
struct BST*delet(struct BST *node,int data)
{
    if(node==NULL)
    {
        return node;
    }
    else if(data<node->key)
    {
        node->left=delet(node->left,data);
    }
    else if(data>node->key)
    {
        node->right=delet(node->right,data);
    }
    else{
        if(node->left==NULL&&node->right==NULL)
        {
            free(node);
            node=NULL;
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
        else
        {
            struct BST *temp=findmin(node->right);
            //right sub tree midn left is no so root right
            node->key=temp->key;
            node->right=delet(node->right,temp->key);

        }
    }
    return node;
}
struct BST* findsecondmin(struct BST *node)
{
   if (node == NULL || node->left == NULL) {
       return NULL;  // No second min if tree is empty or has only one node
   }
   struct BST *prev=NULL;
   while(node->left!=NULL)
    //null menas min min parent is second min if that node has no right subtree
   {
       prev=node;
       node=node=node->left;
   }
   if(node->right!=NULL)
   {
       return findmin(node->right);
   }
   return prev;
}
struct BST* findsecondmax(struct BST *node) {
   if (node == NULL || node->right == NULL) {
       return NULL;  // No second max if tree is empty or has only one node
   }

   struct BST *prev = NULL;


   while (node->right != NULL) {
       prev = node;
       node = node->right;
   }


   if (node->left != NULL) {
       return findmax(node->left);
   }


   return prev;
}

struct BST*updatenode(struct BST *root,int oldkey,int newkey)
{
    struct BST* node=search(root,oldkey);
    if(node!=NULL)
    {
        root=delet(root,oldkey);
        root=insert(root,newkey);
    }
    else
    {
        printf("not found");
    }
    return root;
}
struct BST* findparent(struct BST *root, struct BST *node)
{
    if (root == NULL || root == node)
    {
        return NULL;
    }
    if ((root->left == node) || (root->right == node))
    {
        return root;  // Found the parent
    }

    struct BST* leftparent = findparent(root->left, node);
    if (leftparent != NULL)
    {
        return leftparent;  // Parent found in the left subtree
    }
    return findparent(root->right, node);  // Continue searching in the right subtree
}
int max(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}
// Height of a node in the BST
int height(struct BST *node) {
    if (node == NULL) {
        return 0; // Height of an empty tree is 0
    }

    if (node->left == NULL && node->right == NULL) {
        return 0; // If it's a leaf node, height is 0
    }

    // Recursively calculate the height of left and right subtrees
    int leftHeight = height(node->left);
    int rightHeight = height(node->right);

    // Return 1 plus the greater of the heights of the left and right subtrees
    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

// Depth of a specific node relative to the root
int depth(struct BST *root, struct BST *node) {
    if (root == NULL || node == NULL) {
        return -1; // Node not found or tree is empty
    }

    if (root == node) {
        return 0; // The depth of the root node is 0
    }

    // Recursively calculate depth of the node in left or right subtree
    if (node->key < root->key) {
        int leftDepth = depth(root->left, node);
        if (leftDepth != -1) {
            return 1 + leftDepth; // Move left
        }
    } else {
        int rightDepth = depth(root->right, node);
        if (rightDepth != -1) {
            return 1 + rightDepth; // Move right
        }
    }
    return -1; // Node not found
}


int main()
{
    struct BST *root=NULL;
     int choice, value,searkey,newval;
      while (1)
    {
      err:  printf("\nMenu:");
        printf("\n1. Insert");
        printf("\n2. inorder");
        printf("\n3. preorder");
        printf("\n4. postorder");
        printf("\n5. Search");
        printf("\n6. Find Min");
        printf("\n7. Find Max");
        printf("\n8. Delete");
        printf("\n9. Update");
        printf("\n10. Find Second Min");
        printf("\n11. Find Second Max");
        printf("n/12find the parent ");
        printf("n/13find the depth of th node");
        printf("n/14 find the heaight of a node");
        printf("\n fidn thr heaight of the root using the function heaight of a node");
        printf("\n0. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        if(choice==1)
        {
            printf("enter the value u want to insert\n");
            scanf("%d",&value);
            root=insert(root,value);
        }
        else if(choice==2)
        {
              printf(" displayed in Inorder :\n");
              inorder(root);
        }
        else if(choice==3)
        {
              printf(" displayed in preorder :\n");
              preorder(root);
        }
        else if(choice==4)
        {
                 printf(" displayed in postorder :\n");
              postorder(root);
        }
        else if(choice==5)
        {
           printf("enter the number u want to find\n");
           scanf("%d",&searkey);
           struct BST *t=search(root,searkey);
           if(t==NULL)
           {
               printf(" not found");
           }
           else{
            printf(" %d is found in tree",searkey);
           }
        }
        else if(choice==6)
        {
              struct BST *t=findmin(root);
              printf("the min is %d \n",t->key);

        }
        else if(choice==7)
        {
            struct BST *t=findmax(root);
              printf("the max is %d \n",t->key);
        }
        else if(choice==8)
        {
          printf("enter the value u want to delet\n");
            scanf("%d",&value);
            root=delet(root,value);
        }
        else if(choice==9)
        {
             printf("enter the val u want to update\n");
             scanf("%d",&value);
             printf("enter the new updated value\n");
             scanf("%d",&newval);
             root=updatenode(root,value,newval);
        }
        else if(choice==10)
        {
                struct BST *t=findsecondmin(root);
              printf("the  second min is %d \n",t->key);
        }
        else if(choice==11)
        {
             struct BST *t=findsecondmax(root);
              printf("the second max is %d \n",t->key);
        }
        else if (choice == 12) // New option for finding parent
        {
            printf("Enter the value of the node to find its parent:\n");
            scanf("%d", &searkey);
            struct *BST node = search(root, searkey);  // Find the node first
            if (node != NULL)
            {
                struct BST *parent = findparent(root, node);
                if (parent != NULL)
                {
                    printf("The parent of %d is %d\n", searkey, parent->key);
                }
                else
                {
                    printf("%d has no parent (it is the root node).\n", searkey);
                }
            }
            else
            {
                printf("Node with value %d not found.\n", searkey);
            }
        }
        else if(choice==0)
        {
            break;
        }
        else if (choice == 13) // Find Depth of Node
        {
            printf("Enter the value of the node to find its depth:\n");
            scanf("%d", &searkey);
            node = search(root, searkey);
            if (node != NULL)
            {
                int d = depth(root, node);
                printf("The depth of node %d is %d\n", searkey, d);
            }
            else
            {
                printf("Node with value %d not found.\n", searkey);
            }
        }
        else if (choice == 14) // Find Height of Node
        {
            printf("Enter the value of the node to find its height:\n");
            scanf("%d", &searkey);
            node = search(root, searkey);
            if (node != NULL)
            {
                int h = height(node);
                printf("The height of node %d is %d\n", searkey, h);
            }
            else
            {
                printf("Node with value %d not found.\n", searkey);
            }
        }
        else if (choice == 15) // Find Height of Root
        {
            if (root != NULL)
            {
                int h = height(root);
                printf("The height of the tree (root node) is %d\n", h);
            }
            else
            {
                printf("Tree is empty.\n");
            }
        }
        else{
             printf("\nWrong Choice. Enter again.\n\n");
            goto err;
        }

}
}
