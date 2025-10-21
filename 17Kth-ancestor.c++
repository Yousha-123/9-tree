#include<iostream>
#include<vector>
#include <climits>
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
    cout << "Enter the data for root : " << endl ;
    int data ;
    cin >> data ;
    node* root = new node(data) ;
    if(data == -1){
        return NULL ;
    }

    cout << "Enter for left part of tree : " << endl ;
    root -> left = buildtree() ;

    cout << "Enter the right part of tree : " << endl ;
    root -> right = buildtree() ;
    return root ;
}
 
node* solve(node* root , int &k , int node){
    if(root == NULL){
        return NULL ;
    }

    if(root -> data == node){
        return root ;
    }

    node* leftAns = solve(root -> left , k , node ) ;
    node* rightAns = solve(root -> right , k , node) ;

    if(leftAns != NULL && rightAns == NULL){
        k-- ;
        if(k <= 0){
            //answer lock
            k= INT_MAX ;
            return root ;
        }
        return leftAns ;
    }
    if(leftAns == NULL && rightAns != NULL){
        k-- ;
        if(k <= 0){
            //answer lock
            k= INT_MAX ;
            return root ;
        }
        return rightAns ;
    }
    return NULL ;
}

int kthAncestor(node* root , int k , int node){
    node* ans = solve(root , k , node) ;
    if(ans == NULL  ||  ans-> data == node){
        return -1 ;
    }
    else{
        return ans -> data ;
    }
}

int main(){
    node* root = NULL ;
    root = buildtree() ;

    cout << "Enter the value of Kth node : " << endl ;
    int k ;
    cin >> k ;

    node* N = new node(10) ;
    kthAncestor(root , k , N->data) ;
    
    return 0 ;
}