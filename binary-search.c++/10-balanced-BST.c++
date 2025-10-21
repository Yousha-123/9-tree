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

void inorder(node* root , vector<int> &in){
    if(root == NULL){
        return ;
    }

    inorder(root -> left , in) ;
    in.push_back(root-> data) ;
    inorder(root -> right , in) ;
}

node* inordertoBST(int st , int end , vector<int> & inorderval){
    //base case 
    if(st > end){
        return NULL ;
    }

    int mid = (st+end)/2 ;
    node* root = new node(inorderval[mid]) ;
    root -> left = inordertoBST(st , mid-1 , inorderval) ;
    root -> right = inordertoBST(mid+1 , end , inorderval) ;

    return root ;
}

node* balancedBST(node* root){
    vector<int> inorderval ;
    //sorted order -> sorted values 
    inorder(root,inorderval) ;
    return inordertoBST(0, inorderval.size() - 1 , inorderval) ;
}

int main() {
    node* root = NULL;
    takeinput(root);

    // Convert the BST to a balanced BST
    root = balancedBST(root);

    // Now 'root' is the root of the balanced BST
    return 0;
}