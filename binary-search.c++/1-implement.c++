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

node* insertIntoBST(node* root, int data) {
    if (root == NULL) {
        root = new node(data);
        return root;
    }

    if (data > root->data) {
        root->right = insertIntoBST(root->right, data);
    } else {
        root->left = insertIntoBST(root->left, data);
    }
    return root;
}

void takeInput(node*& root) {
    int data;
    cin >> data;

    while (data != -1) {
        root = insertIntoBST(root, data);
        cin >> data;
    }
}

void levelOrderTraversal(node* root) {
    if (!root) return;

    queue<node*> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty()) {
        node* t = q.front();
        q.pop();

        if (t == NULL) {
            cout << endl;
            if (!q.empty()) {
                q.push(NULL);
            }
        } else {
            cout << t->data << "   ";
            if (t->left) {
                q.push(t->left);
            }
            if (t->right) {
                q.push(t->right);
            }
        }
    }
}

int main() {
    node* root = NULL;

    cout << "Enter the data to create BST : " << endl;
    takeInput(root);

    cout << "Printing the BST : " << endl;
    levelOrderTraversal(root);

    return 0;
}