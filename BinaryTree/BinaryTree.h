#ifndef __BINARY_TREE_H__
#define __BINARY_TREE_H__

typedef int data_t;

typedef struct BinaryTree
{
    data_t data;
    struct BinaryTree* left;
    struct BinaryTree* right;
}BinaryTree_t;

BinaryTree_t* makeBinaryTree(void);
data_t getData(BinaryTree_t* bt);
void setData(BinaryTree_t* bt, data_t data);

BinaryTree_t* getLeftSubTree(BinaryTree_t* bt);
BinaryTree_t* getRightSubTree(BinaryTree_t* bt);

void makeLeftSubTree(BinaryTree_t* main, BinaryTree_t* sub);
void makeRightSubTree(BinaryTree_t* main, BinaryTree_t* sub);

#endif