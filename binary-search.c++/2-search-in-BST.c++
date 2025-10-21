#include<iostream>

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

bool searchInBST(node* root, int x) {
    node* temp = root;

    while (temp != NULL) {
        if (temp->data == x) {
            return true;
        }

        if (temp->data > x) {
            temp = temp->left;
        } else {
            temp = temp->right;
        }
    }
    return false;
}

int main() {
    node* root = NULL;
    takeInput(root);

    cout << "Enter the searching value in the BST:  " << endl;
    int x;
    cin >> x;
    cout << searchInBST(root, x);
    return 0;
}