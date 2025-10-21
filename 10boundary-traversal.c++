#include<iostream>
#include<vector>

using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

node* buildtree() {
    int data;
    cout << "Enter the data: ";
    cin >> data;
    node* root = new node(data);

    if (data == -1) {
        return NULL;
    }

    cout << "Enter data for inserting in left: ";
    root->left = buildtree();

    cout << "Enter data for inserting in right: " ;
    root->right = buildtree();

    return root;
}

void LeftTree(node* root , vector<int> &ans){
    if(!root) return ;
    if(root -> left){
        ans.push_back(root -> data) ;
        LeftTree(root -> left,ans) ;
    }
    else if(root -> right){
        ans.push_back(root -> data) ;
        LeftTree(root -> right , ans) ;
    }
}

void Leaf(node* root , vector<int> &ans){
    if(!root) return ;
    Leaf(root -> left , ans) ;
    if(root -> left == NULL and root -> right == NULL){
        ans.push_back(root -> data) ;
    }
    Leaf(root -> right , ans) ;
}

void RightTree(node* root , vector<int> &ans){
    if(!root) return ;
    if(root -> right) {
        RightTree(root -> right , ans) ;
        ans.push_back(root -> data) ;
    }
    else if(root -> left){
        RightTree(root -> left , ans ) ;
        ans.push_back(root -> data) ;
    }
}

vector<int> printBoundary(node* root){
    vector<int> ans ;
    ans.push_back(root -> data) ;
    LeftTree(root->left ,ans) ;
    Leaf(root , ans) ;
    RightTree(root -> right , ans) ;
    return ans ;
}

int main() {
    node* root = NULL;
    root = buildtree();

    vector<int> boundaryNodes = printBoundary(root) ;

    for(int i=0 ; i<boundaryNodes.size() ; i++){
            cout << boundaryNodes[i]  << "   ";

    }
    return 0;
}
