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
    cout << "Enter the data :  " << endl ;
    int data ;
    cin >> data ;
    node * root = new node(data) ;

    if(data == -1){
        return NULL;
    }

    cout << "Enter data for inserting in left : " ;
    root -> left = buildtree() ;

    cout << "Enter data for inserting in right : " ;
    root -> right = buildtree() ;

    return root ;
}

pair<bool,int> isSumFast(node* root){
    if(root == NULL){
        pair<bool,int> p = make_pair(true,0) ;
        return p ;
    }

    if(root->left == NULL  && root->right == NULL){
        pair<bool,int> p = make_pair(true , root -> data) ;
    }
    pair<bool,int> leftAns = isSumFast(root->left) ;
    pair<bool,int> rightAns = isSumFast(root -> right) ;

    bool isleftSumTree = leftAns.first ;
    bool isrightSumTree = rightAns.first ;
    
    int leftSum = leftAns.second ;
    int rightSum = rightAns.second ;

    bool condn = root -> data == leftAns.second + rightAns.second ;

    pair<bool , int> ans ;

    if(left && right && condn){
        ans.first = true ;
        ans.second = 2*root -> data ;
    }
    else{
        ans.first = false ;
    }
    return ans ;
}

bool isSumTree(node* root){
    if(root == NULL){
        return true ;
    }

    if(root -> left == NULL  &&  root->right == NULL){
        return true ;
    }

    bool isleftSumTree = isSumTree(root -> left) ;
    bool isrightSumTree = isSumTree(root -> right) ;

    // int leftSum = root -> left ? root -> left -> data : 0 ;
    // int rightSum = root -> right ? root ->right -> data : 0 ;
    int leftSum = 0 ;
    if(root->left){
        leftSum = root->left -> data ;
    }
    else{
        leftSum = 0 ;
    }

    int rightSum = 0 ;
    if(root->left){
        rightSum = root->right -> data ;
    }
    else{
        rightSum = 0 ;
    }

    return (root -> data == leftSum + rightSum)  ;
    // return isSumFast(root).first ;
}

int main(){
    node* root = NULL ;
    root = buildtree() ;
    cout << isSumTree(root) ;
}