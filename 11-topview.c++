#include<iostream>
#include<queue>
#include<map>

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

void topView(node* root){
    map<int,int> m ;
    queue<pair<node*,int>> q ;

    if(!root) return ;
    q.push({root , 0}) ;
    while(!q.empty()){
        node* t = q.front().first ;
        int h = q.front().second ;
        q.pop() ;
        if(m[h] == 0) {
            m[h] = t -> data ;
        }
        if( t -> left ){
            q.push({t->left , h-1}) ;
        }
        if(t -> right ){
            q.push({t->right , h+1}) ;
        }
    }
    
    for(auto x:m){
        cout << x.second << "  " ;
    }
}

int main(){
    node* root = NULL ;
    root = buildtree() ;

    topView(root) ;
    return 0 ;
}