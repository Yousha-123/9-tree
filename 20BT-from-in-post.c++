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

int findposition(int inorder[], int element, int n) {
    for (int i = 0; i < n; i++) {
        if (inorder[i] == element) {
            return i;
        }
    }
    return -1;
}

node* solve(int inorder[], int postorder[], int& index, int inorderStart, int inorderEnd, int n) {
    if (index < 0 || inorderStart > inorderEnd) {
        return NULL;
    }

    int element = postorder[index--];
    node* root = new node(element);
    int position = findposition(inorder, element, n);

    // recursive calls    
    root->right = solve(inorder, postorder, index, position + 1, inorderEnd, n);
    root->left = solve(inorder, postorder, index, inorderStart, position - 1, n);

    return root;
}

node* Buildtree(int inorder[], int postorder[], int n) {
    int postorderIndex = n - 1;
    return solve(inorder, postorder, postorderIndex, 0, n - 1, n);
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

void Inorder(node* root) {
    //base case 
    if (root == NULL) {
        return;
    }

    Inorder(root->left);
    cout << root->data << " ";
    Inorder(root->right);
}

void Preorder(node* root) {
    //base case 
    if (root == NULL) {
        return;
    }

    cout << root->data << "  ";
    Preorder(root->left);
    Preorder(root->right);
}

void Postorder(node* root) {
    //base case 
    if (root == NULL) {
        return;
    }

    Postorder(root->left);
    Postorder(root->right);
    cout << root->data << " ";
}

int main() {
    cout << "Enter the value of n :  ";
    int n;
    cin >> n;

    cout << "Enter the value of inorder :  " << endl;
    int inorder[n];
    for (int i = 0; i < n; i++) {
        cin >> inorder[i];
    }

    cout << "Enter the value of postorder : " << endl;
    int postorder[n];
    for (int i = 0; i < n; i++) {
        cin >> postorder[i];
    }

    node* root = Buildtree(inorder, postorder, n);

    // Perform any operations using the constructed tree if needed.
    cout << "Traversal: ";
    levelOrderTraversal(root);

    cout << endl;
    cout << "inorder traversal is :  ";
    Inorder(root);

    cout << endl;
    cout << "Preorder traversal is :  ";
    Preorder(root);

    cout << endl;
    cout << "Postorder traversal is :  ";
    Postorder(root);

    return 0;
}