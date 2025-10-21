#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>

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

node* buildtree(node* root){

    cout << "Enter the data :  " << endl ;
    int data ;
    cin >> data ;
    root = new node(data) ;

    if(data == -1){
        return NULL ;
    }

    cout << "Enter the data for inserting in left :  " << endl ;
    root -> left = buildtree(root -> left );
    cout << "Enter the data for inserting in right :  " << endl ;
    root -> right = buildtree(root -> right) ;
    return root ;
}

void levelOrderTraversal(node* root) {
    if (!root) {
        return;
    }

    queue<node*> q;
    q.push(root);
    q.push(NULL);  // NULL is used as a marker to indicate the end of a level

    while (!q.empty()) {
        node* t = q.front();
        q.pop();  // Move q.pop() inside the loop

        if (t == NULL) {
            // If t is NULL, it means we have completed a level
            cout << endl;

            // If the queue is not empty, enqueue another NULL to mark the end of the next level
            if (!q.empty()) {
                q.push(NULL);
            }
        } else {
            // Print the data of the current node
            cout << t->data << " ";

            // Enqueue the left and right children if they exist
            if (t->left) {
                q.push(t->left);
            }
            if (t->right) {
                q.push(t->right);
            }
        }
    }
}


void r(node* root){
    if(!root){
        return ;
    }

    queue<node*> q ;
    vector<int> ans ;
    q.push(root) ;

    while(!q.empty()){
        node* t = q.front() ;
        ans.push_back(t -> data) ;
        if(t -> right){
            q.push(t->right) ;
        }
        
        if(t -> left){
            q.push(t-> left) ;
        }
        q.pop() ;
    }
    reverse(ans.begin() , ans.end()) ;
    for(int i=0 ; i<ans.size() ; i++){
        cout << ans[i] << "  " ;
    }
}

int main(){

    node* root = NULL ;
    root = buildtree(root) ;
    
    levelOrderTraversal(root) ;

    cout << endl << "reverse  : " ;
    r(root) ;

    // return 0 ;
}