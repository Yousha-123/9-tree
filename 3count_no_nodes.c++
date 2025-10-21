#include<iostream>
#include<queue>

using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int data) : data(data), left(NULL), right(NULL) {}
};

node* buildtree() {
    cout << "Enter the data: " << endl;
    int data;
    cin >> data;

    if (data == -1) {
        return NULL;
    }

    node* root = new node(data);

    cout << "Enter the left node value of tree: " << endl;
    root->left = buildtree();

    cout << "Enter the right node value of tree: " << endl;
    root->right = buildtree();

    return root;
}

void TotalNoOfNodes(node* root) {
    
    int count = 0 ;
    if (!root) {
        return;
    }

    queue<node*> q;
    q.push(root);

    while (!q.empty()) {
        node* temp = q.front();
        q.pop() ;

        if (temp->left) {
            q.push(temp->left);
        }

        if (temp->right) {
            q.push(temp->right);
        }
        if(temp -> right == NULL && temp -> left == NULL){
            cout << temp -> data << "  " ;
            count++ ;
        }
    }

    cout << endl ;
    cout << "Total no of nodes will be equal :  " << count ;
}

int main() {
    node* root = buildtree();

    cout << "Nodes are :   " ;
    TotalNoOfNodes(root);

    return 0;
}