// #include<iostream>
// using namespace std ;

// class node{
//     public:
//     int data ;
//     node* left ;
//     node* right ;

//     node(int data){
//         this -> data = data ;
//         this -> left = NULL ;
//         this -> right = NULL ;
//     }
// } ;

// node* buildtree(){
//     cout << "Enter the value of data :  " << endl ;
//     int data ;
//     cin >> data ;

//     node* root = new node(data) ;
//     if(data == -1){
//         return NULL ;
//     }

//     cout << "Enter the left part of tree : " << endl ;
//     root -> left = buildtree() ;

//     cout << "Enter the right part of tree : " << endl ;
//     root -> right = buildtree() ;

//     return root ;
// }

// void flatten(node* root){
//     node* curr = root ;

//     while(curr != NULL){
//         if(curr -> left){
//             node* pred = curr -> left ;
//             while(pred -> right){
//                 pred = pred -> right ;
//             }

//             pred -> right = curr -> right ;
//             curr -> right = curr -> left ;
//             curr -> left = NULL ;
//         }
//         curr = curr -> right ;
//     }

//     // // left part NULL
//     // curr = root ;
//     // while(curr != NULL){
//     //     curr -> left = NULL ;
//     //     curr = curr -> left ;
//     // }
// }

// void traverse(node* root){
//     node* temp = root ;

//     while(temp = NULL){
//         cout << temp -> data << "  " ;
//         temp = temp -> right ;
//     }
// }

// int main(){
//     node* root = NULL ;
//     root = buildtree() ;

//     flatten(root) ;

//     traverse(root) ;

//     return 0 ;
// }

#include<iostream>
using namespace std ;

class node {
public:
    int data ;
    node* left ;
    node* right ;

    node(int data) {
        this->data = data ;
        this->left = NULL ;
        this->right = NULL ;
    }
};

node* buildtree() {
    cout << "Enter the value of data: " << endl ;
    int data ;
    cin >> data ;

    if (data == -1) {
        return NULL ;
    }

    node* root = new node(data) ;

    cout << "Enter the left part of tree: " << endl ;
    root->left = buildtree() ;

    cout << "Enter the right part of tree: " << endl ;
    root->right = buildtree() ;

    return root ;
}

void flatten(node* root){
    node* curr = root ;

    while(curr != NULL){
        if (curr->left) {
            node* pred = curr->left ;
            while (pred->right){
                pred = pred->right ;
            }
            pred->right = curr->right ;
            curr->right = curr->left ;
            // curr->left = NULL ;
        }
        curr = curr->right ;
    }
}
 
void traverse(node* root) {
    node* temp = root ;

    while (temp != NULL) {
        cout << temp->data << "  " ;
        temp = temp->right ;
    }
}

int main() {
    node* root = NULL ;
    root = buildtree() ;

    flatten(root) ;

    traverse(root) ;

    return 0 ;
}