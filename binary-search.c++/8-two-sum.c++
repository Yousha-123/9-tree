#include<iostream>
#include <vector>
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

node* insertdata(node* root , int data){
    if(root == NULL){
        root = new node(data) ;
        return root ;
    }

    if(data > root-> data){
        root -> right = insertdata(root->right , data) ;
    }

    else{
        root -> left = insertdata(root -> left , data) ;
    }
    return root ;
}

void takeinput(node*& root){
    int data ; 
    cin >> data ;

    while(data != -1){
        root = insertdata(root, data) ;
        cin >> data ;
    }
}

void inorder(node* root , vector<int> &in){
    if(root == NULL){
        return ;
    }

    inorder(root -> left , in) ;

    in.push_back(root -> data) ;

    inorder(root -> right , in) ;
}

bool twosum(node* root , int target){
    vector<int> inorderVal ;
    inorder(root , inorderVal) ;
    int i= 0 , j = inorderVal.size() - 1 ;

    while(i < j){
        int sum = inorderVal[i] + inorderVal[j] ;
        if(sum == target){
            return true ;
        }
        else if(sum > target){
            j-- ;
        }
        else{
            i++ ;
        }
    }
    return false ; 
}

int main(){
    node* root = NULL ;
    takeinput(root) ;

    int target = 14 ;
    cout << twosum(root , target) << endl ;
    return 0 ;
}