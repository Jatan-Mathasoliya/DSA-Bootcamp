#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left=right=nullptr;
    }
};


//-----Insert New Node  --------->
Node* insert(Node* root, int val){
    if(root == nullptr){
        return new Node(val);
    }

    if(val < root->data){
        root->left = insert(root->left, val);
    }
    else{
        root->right = insert(root->right, val);
    }
}


//-----Inorder Traverse--------->
void inorder(Node* root){
    if(root){
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}


//-----Find Minimum--------->
int findMin(Node* root){
    while(root->left != nullptr){
        root = root->left;
    }
    return root->data;
}


//-----Find Maximum--------->
int findMax(Node* root){
    while(root->right != nullptr){
        root = root->right;
    }
    return root->data;
}


//-----Delete Node--------->            
Node* deleteNode(Node* root, int key){
    if(root == nullptr){
        return nullptr;
    }

    if(key < root->data){
        root->left = deleteNode(root->left, key);
    }

    else if(key > root->data){
        root->right = deleteNode(root->right, key);
    }

    else{

        if(root->left == nullptr){
            Node* temp = root->right;
            delete root;
            return temp;
        }

        else if(root->right == nullptr){
            Node* temp = root->left;
            delete root;
            return temp;
        }

        Node* successer = root->right;
        while (successer->left != nullptr){
            successer = successer->left;
        }
        root->data = successer->data;
        root->right = deleteNode(root->right, successer->data);
    }

    return root;
}

int main(){
    Node* root = nullptr;
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 20);
    insert(root, 40);
    insert(root, 70);
    insert(root, 60);
    insert(root, 80);

    //------Inorder--------->
    inorder(root);
    cout << endl;


    //------find Minimum---------->
    cout << "Minimum value in tree :" << findMin(root) << " " << endl;

    
    //------find Maximum---------->
    cout << "Maximum value in tree :" << findMax(root) << " " << endl;


    //------Delete Node---------->
    deleteNode(root, 30);
    cout << "After deleting a node" << endl;
    inorder(root);
}