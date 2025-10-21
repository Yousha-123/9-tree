#include<iostream>
#include<vector>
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

void solve(node* root , int k , int &count , vector<int>path){
    //base case 
    if(root == NULL){
        return  ;
    }
    path.push_back(root -> data) ;
    // for left 
    solve(root -> left , k , count , path) ;

    //for right 
    solve(root -> right , k , count , path) ;

    int size = path.size() ;
    int sum = 0 ;
    for(int i=size-1 ; i>=0 ; i--){
        sum += path[i] ;
        if(sum == k){
            count++ ;
        } 
    }
    path.pop_back() ;
}

int sumK(node* root , int k){
    vector<int> path ;
    int count = 0 ;
    solve(root , k , count , path) ;
    return count ;
}

int main(){
    node* root = NULL ;
    buildtree() ;

    cout << "Enter the value of K : " << endl ;
    int k ;
     cin >> k ;
    sumK(root , k) ;
    
    return 0 ;
}