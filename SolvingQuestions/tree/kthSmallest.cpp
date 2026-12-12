#include<iostream>
#include<queue>
using namespace std;

// nodes = [5,3,6,2,4,1]
// k = 3


class node {
    public:
        int data;
        node* left;
        node* right;

    node(int d)
    {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

node* insert(node* root , int val)
{
    if(root == NULL)
    {
        return new node(val);
    }

    if(val < root->data)
    {
        root->left = insert(root->left,val);
    }

    else{
        root->right = insert(root->right,val);
    }
}

    int countNodes = 0;
    int ans = -1;

    // it will find kth smallest element
    void inorder(node* root , int k)
    {
        if(root == NULL || ans != -1)
        {
            return;
        }

        inorder(root->left,k);

        countNodes++;
        if(countNodes == k)
        {
            ans = root->data;
            return;
        }

        inorder(root->right,k);
    }

int main()
{
    // int n;
    // cin >> n;
    int n = 6;

    node* root = NULL;

    // read array and build bst
    for(int i=0 ; i<n ; i++)
    {
        int x ; 
        cin >> x;
        root = insert(root,x);
    }

}