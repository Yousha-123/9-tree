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

node* Insertion(node* root, int data) {
    if (root == NULL) {
        root = new node(data);
        return root;
    }

    if (data < root->data) {
        root->left = Insertion(root->left, data);
    }
    else {
        root->right = Insertion(root->right, data);
    }

    return root;
}

void takeInput(node*& root) {
    int data;
    cin >> data;

    while (data != -1) {
        root = Insertion(root, data);
        cin >> data;
    }
}

int solve(node* root, int& i, int k) {
    // base case
    if (root == NULL) {
        return -1;
    }

    int left = solve(root->left, i, k);

    if (left != -1 && i != k) {
        return left;
    }

    i++;

    if (i == k) {
        return root->data;
    }

    return solve(root->right, i, k);
}

int main() {
    node* root = NULL;
    takeInput(root);

    cout << "Enter the element number which you want to find: " << endl;
    int k;
    cin >> k;

    int st = 0;
    int ans = solve(root, st, k);

    if (ans != -1) {
        cout << "The " << k << "th smallest element is: " << ans << endl;
    }
    else {
        cout << "Invalid input. The BST does not have " << k << " elements." << endl;
    }

    return 0;
}
