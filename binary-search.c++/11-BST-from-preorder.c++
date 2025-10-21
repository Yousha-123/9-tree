#include<iostream>
#include <vector>
#include <climits>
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

node* solve(vector<int> &preorder , int mini ,int maxi , int &i){
    if(i >= preorder.size()){
        return NULL ;
    }

    if(preorder[i] < mini || preorder[i] > maxi){
        return NULL ;
    }

    node* root = new node(preorder[i++]) ;
    root -> left = solve(preorder , mini , root->data , i) ;
    root -> right = solve(preorder, root -> data , maxi , i) ;
    return root ;
}

node* preordertoBST(vector<int> &preorder){
    int mini = INT_MIN ;
    int maxi = INT_MAX ;

    int i = 0 ;
    return solve(preorder,mini , maxi , i) ;
}

int main() {
    node* root = NULL ;
    takeinput(root) ;

    return 0 ;
}