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

pair<int,int> predecessorSuccessor(node* root , int key){
    node* temp = root ;
    int pred = -1 ;
    int succ = -1 ;

    while(temp -> data != key){
        if(temp -> data > key){
            succ  = temp ->data ;
            temp = temp-> left ;
        }
        else{
            temp = temp -> right ;
            pred = temp-> data ;
        }
    }

    // pred
    node* leftTree = temp -> left ;
    while(leftTree != NULL){
        pred = leftTree -> data ;
        leftTree = leftTree -> right ;
    }

    //succ
    node* rightTree = temp -> right ;
    while(rightTree != NULL){
        succ = rightTree-> data ;
        rightTree = rightTree -> left ;
    }

    pair<int,int> ans = make_pair(pred , succ) ;
    return ans ;
}

int main(){
    node* root = NULL ;
    takeInput(root) ;

    int key ;
    cin >> key ;

    cout << predecessorSuccessor(root , key).first  << "  " << predecessorSuccessor(root,key).second;
    return 0 ;
}