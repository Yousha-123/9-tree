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

node* buildtree(){
    cout << "Enter the data : " << endl ;
    int data ;
    cin >> data ;
    node *root =new node(data) ;

    if(data == -1){
        return NULL ;
    }

    cout << "Enter the data for inserting in left : " ;
    root -> left = buildtree() ;

    cout << "Enter the data for inserting in right : " ;
    root -> right = buildtree() ;

    return root ;
}

node* LCA(node* root , int n1 , int n2){
    if( root == NULL){
        return NULL ;
    }

    if(root->data == n1  || root->data == n2){
        return root ;
    }
    
    node* leftAns = LCA(root -> left , n1 , n2) ;
    node* rightAns = LCA(root -> right , n1 , n2) ;

    if(leftAns != NULL && rightAns == NULL){
        return leftAns ;
    }
    else if(leftAns == NULL && rightAns != NULL){
        return rightAns ;
    }
    else{
        return NULL ;
    }
}

int main(){
    node* root = NULL ;
    root = buildtree() ;

    int n1 = 5 ;
    int n2 = 6 ;
    cout <<  LCA(root , n1 , n2) ;
    return 0 ;
}