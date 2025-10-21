#include<iostream>
using namespace std ;

class node{
    public : 
        int data ;
        node* left ;
        node* right ;

    node(int data){
        this -> data = data ;
        this -> left = NULL ;
        this -> right = NULL ;
    }
} ;

node* buildtree() {
    cout << "Enter the data: " << endl;
    int data;
    cin >> data;
    node * root = new node(data);


    if (data == -1) {
        return NULL;
    }

    cout << "Enter data for inserting in left : ";
    root->left = buildtree();

    cout << "Enter the data for inserting in right : ";
    root->right = buildtree();

    return root;
}

int height(node* root){
    if(root == NULL){
        return 0 ;
    }

    int left = height(root -> left) ;
    int right = height(root -> right) ;

    int ans = max(left , right) + 1 ;
    return ans ;
}

int main(){
    node* root = NULL ;
    root = buildtree() ;

    cout << "height of the tree :  " << height(root) ;
    
    return 0 ;
}