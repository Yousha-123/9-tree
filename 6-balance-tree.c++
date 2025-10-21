#include<iostream>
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

node* buildtree(){
    cout << "Enter the data :  " << endl ;
    int data ;
    cin >> data ;

    node* root = new node(data) ;

    if(data==-1){
        return NULL ;
    }

    cout << "Enter the value of left part of tree :  " ;
    root -> left = buildtree() ;

    cout << "Enter the value of right part of tree :  " ;
    root -> right = buildtree() ;

    return root ;
}

// int height(node* root){
    
//     if(root == NULL){
//         return -1 ;
//     }

//     int left = height(root -> left) ;
//     int right = height(root -> right) ;

//     int ans = max(left , right) ;
//     return ans ;
// }


// pair<bool , int> isBalanceFast(node* root){
//     if(root == NULL){
//         pair<bool , int> p = make_pair(true , 0 ) ;
//         return p ;
//     }

//     pair<int , int> left = isBalanceFast(root -> left) ;
//     pair<int , int> right = isBalanceFast(root -> right) ;

//     bool leftAns = left.first ;
//     bool rightAns =right.first ;

//     bool diff = abs(left.second - right.second) <= 1 ;

//     pair<bool , int> ans ;
//     ans.second = max(left.second , right.second) + 1 ;

//     if(leftAns && rightAns && diff){
//         ans.first = true ;
//     }
//     else{
//         ans.first = false ;
//     }
//     return ans ;
// }

// bool isBalance(node *root){

//     //base case 
//     if(root == NULL){
//         return true ;
//     }

//     bool left = isBalance(root -> left) ;
//     bool right = isBalance(root -> right) ;

//     bool diff = abs(height(root -> left) - height(root -> right)) <= 1 ;

//     if(left && right && diff){
//         return true ;
//     }
//     else{
//         return false ;
//     }

//     return isBalanceFast(root).first ;
// }

int solve(node* root, bool &f) {
    if (!root) return 0;

    int l = solve(root->left, f);
    int r = solve(root->right, f);

    if (abs(l - r) > 1) f = false;

    return max(l, r) + 1;
}

bool Balance(node* root) {
    bool f = true;   
    solve(root, f);  
    return f;        
}

int main(){
    node* root = NULL ;

    root = buildtree() ;
    cout << Balance(root) ;
}