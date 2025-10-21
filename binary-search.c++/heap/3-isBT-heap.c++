#include<iostream>
using namespace std ;

class node{
    public :
    int data ;
    node* left ;
    node* right ;

    node(int data){
        this -> data = data ;
        this-> left = NULL ;
        this -> right = NULL ;
    }
};

node* buildtree(){
    cout << "Enter the data :  " << endl ;
    int data ;
    cin >> data ;
    node* root = new node(data) ; 

    if(data == -1){
        return NULL ;
    }

    cout << "Enter data for inserting in left : " ;
    root -> left = buildtree() ;

    cout << "Enter the data for inserting i n right : " ;
    root -> right = buildtree() ;

    return root ; 
}

int countNodes(node* root){
    if(root == NULL){
        return 0 ;
    }
    int ans = 1 + countNodes(root -> left) + countNodes(root -> right) ;
    return ans ;
}

bool isCBT(node* root , int index , int cnt){
    if(root == NULL){
        return true ;
    }

    if(index >= cnt){
        return false ;
    }
    else{
        bool left = isCBT(root -> right , 2*index +1 , cnt) ;
        bool right = isCBT(root -> left , 2*index +2 , cnt) ;
        return (left && right) ;
    }
}

bool isMaxOrder(node *root){
    if(root -> left ==  NULL && root ->right == NULL){
        return true ;
    }

    if(root -> right == NULL){
        return (root -> data > root -> left -> data) ;
    }
    else{
        bool left = isMaxOrder(root -> left) ;
        bool right = isMaxOrder(root -> right) ;

        return (left && right && (root -> data > root -> left -> data  && root -> data > root -> left -> data)) ;
    }
}

bool isheap(node* root){

    int index = 0 ;
    int totalCount = countNodes(root) ;
    if(isCBT(root , index , totalCount) && isMaxOrder(root)){
        return true ;
    }
}

int main(){

    node * root = NULL ;

    root = buildtree() ;

    cout << isheap(root) ;
    return 0 ;
}