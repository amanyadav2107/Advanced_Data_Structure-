// Write a c++ program for top view Traversal in BSTgit
#include <iostream>
#include <queue>
#include <map>
    using namespace std;

class Node
{
public:
    int data;
    Node *left, *right;

    Node(int val)
    {
        data = val;
        left = right = NULL;
    }
};

void topView(Node *root)
{
    if (root == NULL)
        return;

    map<int, int> mp;
    queue<pair<Node *, int>> q;

    q.push({root, 0});

    while (!q.empty())
    {
        auto p = q.front();
        q.pop();

        Node *temp = p.first;
        int hd = p.second;

        if (mp.find(hd) == mp.end())
            mp[hd] = temp->data;

        if (temp->left)
            q.push({temp->left, hd - 1});

        if (temp->right)
            q.push({temp->right, hd + 1});
    }

    for (auto x : mp)
        cout << x.second << " ";
}

int main()
{
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(4);
    root->left->right->right = new Node(5);
    root->left->right->right->right = new Node(6);

    cout << "Top View: ";
    topView(root);

    return 0;
}