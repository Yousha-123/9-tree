 #include<iostream>
#include<queue>
#include<vector>
using namespace std ;

class node{
    public:
    int data ;
    node* left ;
    node* right ;

    node(int data){
        this -> data = data ;
        this -> right = NULL ;
        this -> left = NULL ;
    }
} ;

node* buildtree(){
    int data ;
    cout << "Enter the data :  " << endl ;
    cin >> data ;

    node * root = new node(data) ;

    if(data == -1){
        return NULL ;
    }

    cout << "Enter the value of left part of tree :  " << endl ;
    root -> left  =  buildtree() ;

    cout << "Enter the value of right part of tree :  " << endl ;
    root -> right = buildtree() ;
}

vector<int> leftView(node* root , vector<int>& ans){
    queue<node*> q ;
    if(!root){
        return ans ;
    }
    q.push(root) ;
    while(!q.empty()){
        int size = q.size() ;
        ans.push_back(q.front() -> data) ;
        while(size!= 0){ 
            node* t = q.front() ;
            q.pop() ;
            if(t -> left){
                q.push(t -> left) ;
            }
            if(t -> right){
                q.push(t -> right) ;
            }
            size-- ;
        }
    }
    return ans ;
}

vector<int> rightView(node* root , vector<int> &ans){
    if(!root){
        return ans ;
    }
    queue<node*> q ;
    q.push(root) ;
    while(!q.empty()){
        ans.push_back(q.front() -> data) ;
        int size = q.size() ;
        while(size != 0){
            node* t = q.front() ;
            q.pop() ;
            if(t -> right){
                q.push(t -> right) ;
            }
            if(t -> left){
                q.push(t -> left) ;
            }
            size-- ;
        }
    }
    return ans ;
}

int main(){
    node* root = NULL ;
    root = buildtree() ;

    vector<int> ans ;
    // leftView(root , ans) ;
    rightView(root , ans) ;

    for(int i=0 ; i<ans.size() ; i++){
        cout << ans[i] << "   " ;
    }
    return 0 ;
}