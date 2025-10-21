#include<iostream>
#include<queue>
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

int findPosition(int inorder[], int element, int n) {
    for (int i = 0; i < n; i++) {
        if (inorder[i] == element){
            return i;
        }
    }
    return -1;
}

node* solve(int inorder[], int preorder[], int& index, int inorderStart, int inorderEnd, int n) {
    // base case
    if (index >= n || inorderStart > inorderEnd) {
        return NULL;
    }

    int element = preorder[index++];
    node* root = new node(element);
    int position = findPosition(inorder, element, n);

    // recursive calls
    root->left = solve(inorder, preorder, index, inorderStart, position - 1, n);
    root->right = solve(inorder, preorder, index, position + 1, inorderEnd, n);

    return root;
}
 
node* Buildtree(int inorder[], int preorder[], int n) {
    int preOrderIndex = 0;
    node* ans = solve(inorder, preorder, preOrderIndex, 0, n - 1, n);
    return ans;
}

void levelOrderTraversal(node* root) {
    if (!root) return;

    queue<node*> q;
    q.push(root);

    while (!q.empty()) {
        node* t = q.front();
        q.pop();

        cout << t->data << "   ";

        if (t->left) {
            q.push(t->left);
        }

        if (t->right) {
            q.push(t->right);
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

int main() {
    cout << "Enter the value of n: " << endl;
    int n;
    cin >> n;

    int inorder[n];
    for (int i = 0; i < n; i++) {
        cin >> inorder[i];
    }

    int preorder[n];
    for (int i = 0; i < n; i++) {
        cin >> preorder[i];
    }

    node* root = Buildtree(inorder, preorder, n);

    // Perform any operations using the constructed tree if needed.
    cout << "Traversal: ";
    levelOrderTraversal(root);

    cout << endl ;
    cout << "inorder traversal is :  " ;
    Inorder(root) ;

    cout << endl ;
    cout << "Preorder traversal is :  " ;
    Preorder(root) ;

    cout << endl ;
    cout << "Postorder traversal is :  " ;
    Postorder(root) ;

    return 0;
}