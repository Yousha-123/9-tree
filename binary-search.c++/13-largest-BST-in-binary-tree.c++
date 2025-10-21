#include<iostream>
#include <climits>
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

class info {
public:
    int maxi;
    int mini;
    bool isBST;
    int size;
};

node* buildtree() {
    cout << "Enter the data: " << endl;
    int data;
    cin >> data;
    node* root = new node(data);

    if (data == -1) {
        return NULL;
    }

    cout << "Enter data for inserting in left : ";
    root->left = buildtree();

    cout << "Enter the data for inserting in right : ";
    root->right = buildtree();

    return root;
}

info solve(node* root, int& ans) {
    if (root == NULL) {
        return {INT_MIN, INT_MAX, true, 0}; // Initialize with appropriate values
    }

    info left = solve(root->left, ans);
    info right = solve(root->right, ans);

    info currNode ;

    currNode.size = left.size + right.size + 1;
    currNode.maxi = max(root-> data , right.maxi) ;
    currNode.mini = min(root->data , left.mini) ;

    if (left.isBST && right.isBST && (root->data > left.maxi && root->data < right.mini)) {
        currNode.isBST = true;
    }
    else {
        currNode.isBST = false;
    }

    // answer update
    if (currNode.isBST) {
        ans = max(ans, currNode.size);
    }
    return currNode ;
}

int largestBST(node* root) {
    int maxSize = 0;
    info temp = solve(root, maxSize);
    return maxSize;
}

int main() {
    node* root = buildtree();
    int result = largestBST(root);
    cout << "Size of largest BST: " << result << endl;
    return 0;
}