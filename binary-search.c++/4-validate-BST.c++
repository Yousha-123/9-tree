#include<iostream>
#include <climits>
using namespace std ;

class node{
    public:
    int data ;
    node* left ;
    node* right ;

    node(int data){
        this -> data = data ;
        this -> left = NULL ;
        this -> right = NULL ;
    }
} ;

node* Insertion(node* root , int data){
    if(root == NULL){
        root = new node(data) ;
        return root ;
    }

    if(data < root->data){
        root -> left = Insertion(root -> left , data) ;
    }

    else{
        root -> right = Insertion(root -> right , data) ;
    }

    return root ;
}

void takeInput(node*& root){
    int data ;
    cin >> data ;

    while(data != -1){
        root = Insertion(root , data) ;
        cin>> data ; 
    }
}

bool isBST(node* root , int min , int  max){
    if(root == NULL){
        return true ;
    }

    if(root -> data >= min  && root -> data <= max){
        bool left = isBST(root -> left , min , root -> data) ;
        bool right = isBST(root -> right , root -> data , max) ;
        return left && right ;
    }
    else{
        return false ;
    }
}

int main(){
    node* root = NULL ;
    takeInput(root) ;

    int min = INT_MIN ;
    int max = INT_MAX ;

    cout << isBST(root , min , max) ;
    return 0 ;
}