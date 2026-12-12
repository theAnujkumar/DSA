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
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

node* buildTree(vector<string> &nodes)
{
    if(nodes.empty() || nodes[0]=="null")
    {
        return NULL;
    }

    node* root = new node(stoi(nodes[0]));

    queue<node*> q;
    q.push(root);

    int i=1;
    while(!q.empty() && i<nodes.size())
    {
        node* curr = q.front();
        q.pop();

        if(i<nodes.size() && nodes[i]!="null")
        {
            curr->left = new node(stoi(nodes[i]));
            q.push(curr->left);
        }
        i++;

        if(i<nodes.size() && nodes[i]!="null")
        {
            curr->right = new node(stoi(nodes[i]));
            q.push(curr->right);
        }
        i++;

        return root;
    }
    
}

int minDepth(node* root)
{
    if(root == NULL)
    {
        return 0;
    }
    queue<pair<node*,int>> q;
    q.push({root,1});

    while(!q.empty())
    {
        auto curr = q.front();
        q.pop();

        node* temp = curr.first;
        int depth = curr.second;

        if(temp->left == NULL && temp->right == NULL)
        {
            return depth;
        }

        if(temp->left)
        {
            q.push({temp->left,depth+1});
        }

        if(temp->right)
        {
            q.push({temp->right,depth+1});
        }
    }
    return 0;
}


int main()
{

}


/*
    root = [3,9,20,null,null,15,7]
                3  
            9       20
                15      7

    output - 2
*/