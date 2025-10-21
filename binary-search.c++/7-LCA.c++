#include<iostream>
using namespace std ;

class node{
    public :
    int data ;
    node* left ;
    node* right ;

    node(int data){
        this -> data ;
        this -> right =  NULL ;
        this -> left = NULL ;
    }
} ;

node* insertIntoBST(node* &root , int data){
    if(root == NULL){
        root = new node(data) ;
        return root ;
    }

    if(root -> data > data){
        root -> left = insertIntoBST(root -> left , data) ;
    }
    else{
        root -> right = insertIntoBST(root -> right , data) ;
    }
    return root ;
}

void takeInput(node*& root){
    int data ;
    cin >> data ;

    while( data != -1){
        root =  insertIntoBST(root , data) ;
        cin >> data ;
    }
}

node* LCA(node* root , node* P , node* Q){
    if(root == NULL){ 
        return NULL ;
    }

    if( root -> data < P-> data  && root -> data < Q-> data){
        return LCA(root -> right , P , Q) ;
    }

    if( root -> data > P-> data  &&  root -> data > Q-> data){
        return LCA(root -> left , P , Q) ;
    }

    return root ;
}

int main(){
    node* root = NULL ;
    takeInput(root) ;
}