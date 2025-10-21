#include<iostream>
#include<queue>
using namespace std ;

class node{
    public:
    int data ; 
    node* left ;
    node* right ; 

    node(int data) {
        this -> data = data ;
        this -> left = NULL ;
        this -> right = NULL ;
    }
} ;

// node* bulidtree(node * root){   

//     cout << "Enter the data : " << endl ;
//     int data ;
//     cin >> data ;
//     root = new node(data) ;

//     if(data == -1){
//         return NULL ;
//     }

//     cout << "Enter data for inserting in left : " << endl ;
//     root -> left = bulidtree(root -> left) ;
//     cout << "Enter data for inserting in right : " << endl ;
//     root -> right = bulidtree(root -> right) ;
//     return root ;
// }

node* buildtree() {
    cout << "Enter the data: " << endl;
    int data;
    cin >> data;

    if (data == -1) {
        return NULL;
    }

    node * root = new node(data);

    cout << "Enter data for inserting in left : ";
    root->left = buildtree();

    cout << "Enter the data for inserting in right : ";
    root->right = buildtree();

    return root;
}

void levelOrderTraversal(node* root){
    if(!root) return ;

    queue<node* > q ;
    q.push(root) ;
    q.push(NULL) ;

    while(!q.empty()){
        node* t = q.front() ;
        q.pop() ;

        if(t==NULL){
            cout << endl ;
            if(!q.empty()){
                q.push(NULL) ;
            }
        }
        else{
            cout << t -> data << "   " ;
            if(t->left){
                q.push(t->left) ;
            }
            else{
                q.push(t->right) ;
            }
        }
    }
}

void Inorder(node* root){
    //base case 
    if(root == NULL){
        return ;
    }

    Inorder(root -> left) ;
    cout << root -> data << " " ;
    Inorder(root -> right) ;

}

void Preorder(node* root){
    //base case 
    if(root == NULL){
        return ;
    }

    cout << root -> data << "  " ;
    Preorder(root -> left) ;
    Preorder(root -> right) ; 
}

void Postorder(node* root){
    //base case 
    if(root == NULL){
        return ;
    }

    Postorder(root -> left ) ;
    Postorder(root -> right) ;
    cout << root -> data << " " ;
}

void buildfromlevelorder(node* root){
    queue<node*> q ;
    cout << " Enter data for root " << endl ;
    int data ;
    cin >> data ;
    root = new node(data) ;
    q.push(root) ;

    while(!q.empty()){
        node* temp = q.front() ;
        q.pop() ;
        
        cout << "Enter the data for left node : " << temp -> data << endl ;
        int leftdata ;
        cin >> leftdata ;

        if(leftdata != -1){
            temp -> left = new node(leftdata) ;
            q.push(temp -> left) ;
        }

        cout << "Enter the data for right node : " << temp -> data << endl ;
        int rightdata ;
        cin >> rightdata ;

        if(rightdata != -1){
            temp -> right = new node(rightdata) ;
            q.push(temp -> right) ;
        }
    }
}

int main(){

    node* root = NULL ;

    // buildfromlevelorder(root) ;

    // creating a tree 
    // root = bulidtree(root) ;
    root = buildtree() ;
    // 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1
    
    // level order
    cout << "Printing the order traversal output  " << endl ;
    levelOrderTraversal(root) ;

    // cout << "inorder traversal is :  " ;
    // Inorder(root) ;

    // cout << endl ;
    // cout << "Preorder traversal is :  " ;
    // Preorder(root) ;
    return 0 ;
}