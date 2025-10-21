#include<iostream>
using namespace std ;

class node{
    public :
    int data ;
    node* left ;
    node* right  ;

    node(int data ){
        this -> data = data ;
        this -> left  = NULL ;
        this -> right = NULL ;
    }
} ;

node* buildtree(){
    cout << "Enter the data : " << endl ;
    int data ;
    cin >> data ;

    node* root = new node(data) ;

    cout << "Enter the value of left part of tree :  " << endl ;
    root -> left = buildtree() ;

    cout << "Enter the value of right part of tree :  " << endl ;
    root -> right = buildtree() ;

    return root ;

}

bool isIdentical(node* r1 , node* r2){
    if(r1 == NULL && r2 == NULL){
        return true ;
    }
    if(r1 == NULL && r2 != NULL){
        return false ;
    }
    if(r1 != NULL && r2 == NULL){
        return false ;
    } 

    bool left = isIdentical(r1 -> left , r1 -> left) ;
    bool right = isIdentical(r1 -> right , r2 -> right) ;

    bool value = r1 -> data == r2 -> data ;

    if(left && right && value){
        return true ;
    }
    else{
        return false ;
    }
}

bool isIdentical(node* r1 , node* r2){
    if(r1 == NULL && r2 == NULL){
        return true ;
    }
    if(r1 == NULL && r1 != NULL){
        return false ;
    }
    if(r1 != NULL && r2 == NULL){
        return false ;
    }

    bool left = isIdentical(r1 -> left , r2 -> right) ;
    bool right = isIdentical(r1-> right , r2 -> right) ;

    bool value = r1->data == r2 -> data ;

    if( left  && right &&  value){
        return true ;
    }
    else{
        return false ;
    }
}

int main(){
    return 0 ;
}