
#include <stdio.h>
#include <stdlib.h>

struct BinaryTreeNode {
	int key;
	struct BinaryTreeNode *left, *right;
};

struct BinaryTreeNode* newNodeCreate(int value)
{
	struct BinaryTreeNode* temp
		= (struct BinaryTreeNode*)malloc(
			sizeof(struct BinaryTreeNode));
	temp->key = value;
	temp->left = temp->right = NULL;
	return temp;
}




struct BinaryTreeNode* insertNode(struct BinaryTreeNode* node, int value)
{
	if (node == NULL) {
		return newNodeCreate(value);
	}
	if (value < node->key) {
		node->left = insertNode(node->left, value);
	}
	else if (value >= node->key) {
		node->right = insertNode(node->right, value);
	}
	return node;
}








void inOrder(struct BinaryTreeNode* root)
{
	if (root != NULL) {
		inOrder(root->left);
		printf(" %d ", root->key);
		inOrder(root->right);
	}
}



int main()
{
    struct BinaryTreeNode * root = NULL;
    root = insertNode(root, 44);
    insertNode(root, 17);
    insertNode(root, 88);
    insertNode(root, 65);
    insertNode(root, 32);
    insertNode(root, 97);
    insertNode(root, 28);
    insertNode(root, 29);
    insertNode(root, 54);
    insertNode(root, 82);
    insertNode(root, 76);
    insertNode(root, 80);

    	// Perform in-order traversal
	printf("\nSorted Using In Order Traversal: ");
	inOrder(root);

}
