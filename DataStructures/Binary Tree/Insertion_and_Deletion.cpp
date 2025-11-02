#include <iostream>
#include <queue>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int val)
    {
        data = val;
        left = right = nullptr;
    }
};

void inorder(Node *root)
{
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Insertion in a binary tree----------------------->>>>>>>>
// Time Complexity: O(n)

Node *insertNode(Node *root, int val)
{
    if (root == nullptr)
    {
        return new Node(val);
    }

    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();

        if (temp->left == nullptr)
        {
            temp->left = new Node(val);
            return root;
        }
        else
        {
            q.push(temp->left);
        }

        if (temp->right == nullptr)
        {
            temp->right = new Node(val);
            return root;
        }
        else
        {
            q.push(temp->right);
        }
    }
    return root;
}

// Deletion in a binary tree----------------------->>>>>>>>
// Time Complexity: O(n)

void deleteDeepest(Node *root, Node *delNode)
{
    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();

        if (temp == delNode)
        {
            temp = nullptr;
            delete (delNode);
            return;
        }
        if (temp->right)
        {
            if (temp->right == delNode)
            {
                temp->right = nullptr;
                delete (delNode);
                return;
            }
            else
            {
                q.push(temp->right);
            }
        }
        if (temp->left)
        {
            if (temp->left == delNode)
            {
                temp->left = nullptr;
                delete (delNode);
                return;
            }
            else
            {
                q.push(temp->left);
            }
        }
    }
}

void deleteNode(Node *root, int key)
{
    if (root == nullptr)
        return;

    if (root->left == nullptr && root->right == nullptr)
    {
        if (root->data == key)
        {
            delete root;
            root = nullptr;
        }
        return;
    }

    Node *keyNode = nullptr;
    Node *temp = nullptr;

    // level order traversal
    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        temp = q.front();
        q.pop();

        if (temp->data == key)
        {
            keyNode = temp;
        }
        if (temp->left)
        {
            q.push(temp->left);
        }
        if (temp->right)
        {
            q.push(temp->right);
        }
    }

    if (keyNode != nullptr)
    {
        int x = temp->data;
        deleteDeepest(root, temp);
        keyNode->data = x;
    }
}

// Explanation in my Words:-

// 1. First we make a deleteNode function which takes root node and a value as key that we want to delete.
// 2. Then we travel in given tree using level order traversal and keep checking that if cuurent node value is equal to key or not.
// 3. Then if we found the node then we store that node in a variable keyNode.
// 4. After this we keep traveling tree until we find the rightmost deepest node of given tree and we store that node in temp variable.
// 5. Then once the loop is over, we change the value of keyNode with the value of temp node.(In short we swap the values of both nodes).
// 6. Then we call a helper function deleteDeepest which takes root node and the deepest rightmost node as parameters.
// 7. In this function we again travel the tree using level order traversal and find the deepest rightmost node and delete that node.
// 8. In this way we delete a node from binary tree.

int main()
{
    Node *root = new Node(10);
    insertNode(root, 20);
    insertNode(root, 30);
    insertNode(root, 40);
    insertNode(root, 50);

    deleteNode(root, 20);

    inorder(root);
}