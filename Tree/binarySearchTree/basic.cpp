#include<iostream>
#include<queue>
using namespace std;

class node {
    public:
        int data;
        node* left;
        node* right;

        node(int d)
        {
            this -> data = d;
            this -> left = NULL;
            this -> right  = NULL;
        }
};

node* buildTree(node* root)
{
    cout << "enter data" << endl;
    int data;
    cin >> data;
    root = new node(data);

    if(data == -1)
    {
        return NULL;
    }

    cout << "enter the left value for " << data << " node" << endl;
    root->left = buildTree(root->left);
    cout << "enter the right value for " << data << "node" << endl;
    root->right = buildTree(root->right);
    return root;
}


// class Solution{
//     public:
//     //Function to find the height of a binary tree.
//     int height(node* node1){
//         //base case
//         if(node1 == NULL) {
//             return 0;
//         }

//         int left = height(node1 ->left);
//         int right = height(node1->right);

//         int ans = max(left, right) + 1;
//         return ans;

//     }
// };

int height(node* node1){
        //base case
        if(node1 == NULL) {
            return 0;
        }

        int left = height(node1 ->left);
        int right = height(node1->right);

        int ans = max(left, right) + 1;
        return ans;
}

int minHeight(node* node1)
{
    if(node1==NULL)
    {
        return 0;
    }

    int left = minHeight(node1->left);
    int right = minHeight(node1->right);

    int ans = min(left,right)+1;
    return ans;

}

/*
T(n)=T(left)+T(right)+O(1)

Poore tree ke liye:

T(n)=O(n)
SC(n) = O(N)  and for balanced tree O(logN)

*/
int main()
{
    node *root = NULL;
    root = buildTree(root);

    int ans = height(root);
    cout << "ans is " << ans << endl;

    int ans2 = minHeight(root);
    cout << "ans2 is " << ans2 << endl;

    return 0;
}