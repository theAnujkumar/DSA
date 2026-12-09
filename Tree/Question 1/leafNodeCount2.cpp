/**********************************************************

    Following is the Binary Tree Node class structure:

    template <typename T>
    class BinaryTreeNode {
      public :
        T data;
        BinaryTreeNode<T> *left;
        BinaryTreeNode<T> *right;

        BinaryTreeNode(T data) {
                this -> data = data;
                left = NULL;
                right = NULL;
        }
    };
    
***********************************************************/
#include<iostream>
using namespace std;

template <typename T>
    class BinaryTreeNode {
      public :
        T data;
        BinaryTreeNode<T> *left;
        BinaryTreeNode<T> *right;

        BinaryTreeNode(T data) {
                this -> data = data;
                left = NULL;
                right = NULL;
        }
    };
    
bool isLeaf(BinaryTreeNode<int> *root)
{
    if(root->left ==NULL && root->right ==NULL)
    {
        return true;
    }
    return false;
}

void inOrder(BinaryTreeNode<int> *root , int &count)
{
    // base case
    if(root==NULL)
    {
        return;
    }

    inOrder(root->left,count);

    // leaf node
    if(isLeaf(root))
    {
        count++;
    }

    inOrder(root->right,count);
}

int noOfLeafNodes(BinaryTreeNode<int> *root){

    int count = 0;
    inOrder(root,count);
    return count;
}