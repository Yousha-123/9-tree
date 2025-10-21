#include<iostream>
#include <vector>
using namespace std ;

class node {
public:
    int data ;
    node* left ;
    node* right ;

    node(int data) {
        this -> data = data ;
        this -> left = NULL ;
        this -> right = NULL ;
    }
} ;

node* insertdata(node* root, int data) {
    if (root == NULL) {
        root = new node(data) ;
        return root ;
    }

    if (data > root->data) {
        root -> right = insertdata(root->right, data) ;
    } else {
        root -> left = insertdata(root -> left, data) ;
    }
    return root ;
}

void takeinput(node*& root) {
    int data ; 
    cin >> data ;

    while (data != -1) {
        root = insertdata(root, data) ;
        cin >> data ;
    }
}

void flattenUtil(node* root, vector<int> &in) {
    if (root == NULL) {
        return ;
    }

    flattenUtil(root -> left, in) ;
    in.push_back(root -> data) ;
    flattenUtil(root -> right, in) ;
}

node* flatten(node* root) {
    vector<int> inorderVal ;
    flattenUtil(root, inorderVal) ;

    node* newRoot = new node(inorderVal[0]) ;
    node* curr = newRoot ;

    for (int i = 1 ; i < inorderVal.size(); i++) {
        node* temp = new node(inorderVal[i]) ;

        curr -> left = NULL ;
        curr -> right = temp ;
        curr = temp ;
    }

    curr -> left = NULL ;
    curr -> right = NULL ;
    
    return newRoot ;
} 

void traversal(node* root) {
    while (root != NULL) {
        cout << root->data << " ";
        root = root->right ;
        root->left = NULL ;
    }
}

int main() {
    node* root = NULL ;
    takeinput(root) ;

    flatten(root) ;
    traversal(root) ;

    return 0 ;
}