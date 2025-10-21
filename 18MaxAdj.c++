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

pair<int, int> solve(node* root){
    if(root == NULL){
        pair<int, int> p = make_pair(0,0) ;
        return p ;
    }

    pair<int , int > left = solve(root -> left) ;
    pair<int , int > right = solve(root -> right ) ;

    pair<int , int> res ;

    res.first = root -> data + left.second + right.second ;

    res.second = max(left.first ,left.second) + max(right.first , right.second) ;

    return res ;
}
 
int getMaxSum(node* root){
    pair<int , int> ans = solve(root) ;
    return max(ans.first , ans.second) ;
}
 

int main(){
    node* root = NULL ;
    root = buildtree() ;

    cout << getMaxSum(root) ;
}