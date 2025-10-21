#include<iostream>
#include <climits>
using namespace std ;

class node{
    public :
    int data ;
    node* left ;
    node* right ;

    node(int data){
        this -> data = data  ;
        this -> left = this ;
        this -> right = this ;
    }
} ;


node* buildtree(){
    cout << "Enter the data :  " ;
    int data ;
    cin >> data ;
    node * root = new node(data) ;

    if(data == -1 ){
        return NULL ;
    }

    cout << "Enter the value of left subtree :  " << endl ;
    if(root -> left){
            root -> left = buildtree() ;
    }

    if(root -> right){
        root -> right = buildtree() ;
    }
}

int height(node* root){
    if(root == NULL){
        return 0 ;
    }

    int left = height(root -> left) ;
    int right = height(root -> right) ;
    int ans = max(left , right) + 1 ;

    return ans ;
}

int diameter(node* root){
    if(root == NULL){
        return 0 ;
    }

    int op1 = diameter(root -> left) ;
    int op2 = diameter(root -> right) ;
    int op3 = height(root -> left) + height(root -> right) + 1 ;

    int ans = max(op1 , max(op2 , op3)) ;
    return ans ;
}

// pair<int , int> diameterFast(node *root){
//     if(root == NULL){
//         pair<int , int > p = make_pair(0,0) ;
//         return p ;
//     }

//     pair<int , int> left = diameterFast(root -> left) ;
//     pair<int , int> right = diameterFast(root -> right) ;

//     int opt1 = left.first ;
//     int opt2 = right.first ;
//     int opt3 = left.second + right.second + 1 ;

//     pair<int , int> ans ;
//     ans.first = max(opt1 , max(opt2 , opt3)) ;
//     ans.second = max(left.second , right.second) +1 ;
//     return ans ;
// }

int main(){
    node* root = NULL ;
    root = buildtree() ;

    // int d = INT_MIN ;
    cout << diameter(root) << endl ;
    // cout << "Diameter (Fast) :  " << diameterFast(root).first << endl;
    return 0 ;
}