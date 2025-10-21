#include<iostream>
#include<map> 
#include<queue>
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
    cout << "Enter the data : " << endl ;
    int data ;
    cin >> data ;
    node * root = new node(data) ;

    if (data == -1) {
        return NULL;
    }

    cout << "Enter data for inserting in left : " ;
    root->left = buildtree();

    cout << "Enter the data for inserting in right : " ;
    root->right = buildtree();

    return root;
}
 
void boottomView(node* root){
    if(!root) return ;
    map<int,int> m ;
    queue<pair<node* ,int>> q;
    q.push({root , 0}) ;
    while(!q.empty()){
        node* t = q.front().first ;
        int h = q.front().second ;
        q.pop() ;

        m[h] = t->data ;

        if(t->left){
            q.push({t->left , h-1}) ;
        }
        if(t->right){
            q.push({t->right , h+1}) ;
        }
    }

    for(auto x : m){
        cout <<x.second << "  " ;
    }
}

int main(){
    node* root = NULL ;

    root = buildtree() ;
    boottomView(root) ;
    return 0 ;
}