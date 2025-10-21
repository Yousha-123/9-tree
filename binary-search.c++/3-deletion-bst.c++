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

node* InsertionInBST(node* root, int data) {
    if (root == NULL) {
        root = new node(data);
        return root;
    }

    if (root->data < data) {
        root->right = InsertionInBST(root->right, data);
    }
    else {
        root->left = InsertionInBST(root->left, data);
    }
    return root;
}

node* minVal(node* root) {
    node* temp = root;

    while (temp->left != NULL) {
        temp = temp->left;
    }
    return temp;
}

node* maxVal(node* root) {
    node* temp = root;

    while (temp->right != NULL) {
        temp = temp->right;
    }
    return temp;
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
        }
        else {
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

node* deleteFromBST(node* root, int val) {
    if (root == NULL) {
        return root;
    }

    if (root->data == val) {
        // 0 child
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }

        // 1 child

        // left child
        if (root->left != NULL && root->right == NULL) {
            node* temp = root->left;
            delete root;
            return temp;
        }
        // right child
        if (root->right != NULL && root->left == NULL) {
            node* temp = root->right;
            delete root;
            return temp;
        }

        // 2 child
        if (root->left != NULL && root->right != NULL) {
            int mini = minVal(root->right)->data;
            root->data = mini;
            root->right = deleteFromBST(root->right, mini);
            return root;
        }
    }

    else if (root->data > val) {
        root->left = deleteFromBST(root->left, val);
    }
    else {
        root->right = deleteFromBST(root->right, val);
    }

    return root;
}

void takeInput(node*& root) {
    int data;
    cin >> data;

    while (data != -1) {
        root = InsertionInBST(root, data);
        cin >> data; // Read the next input to avoid an infinite loop
    }
}

int main() {
    node* root = NULL;
    takeInput(root);

    cout << "Before traversal :  " << endl;
    levelOrderTraversal(root);

    deleteFromBST(root, 7);

    cout << "After traversal :  " << endl;
    levelOrderTraversal(root);

    return 0;
}