#include <stdio.h>
#include <stdlib.h>
#include "BinaryTree.h"

BinaryTree_t* makeBinaryTree(void)
{
    BinaryTree_t* newNode = (BinaryTree_t*)malloc(sizeof(BinaryTree_t));
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

data_t getData(BinaryTree_t* bt)
{
    return bt->data;
}

void setData(BinaryTree_t* bt, data_t data)
{
    bt->data = data;
}

BinaryTree_t* getLeftSubTree(BinaryTree_t* bt)
{
    return bt->left;
}

BinaryTree_t* getRightSubTree(BinaryTree_t* bt)
{
    return bt->right;
}

void makeLeftSubTree(BinaryTree_t* main, BinaryTree_t* sub)
{
    if (main->left != NULL)
    {
        free(main->left);
    }
    main->left = sub;
}

void makeRightSubTree(BinaryTree_t* main, BinaryTree_t* sub)
{
    if (main->right != NULL)
    {
        free(main->right);
    }
    main->right = sub;
}