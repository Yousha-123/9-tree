#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>  // Include the algorithm header for the reverse function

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
    cout << "Enter the value of root : " << endl;
    cin >> data;
    node* root = new node(data);
    if (data == -1) {
        return NULL;
    }

    cout << "Enter the value of left part of tree : " << endl;
    root->left = buildtree();

    cout << "Enter the value of right part of tree : " << endl;
    root->right = buildtree();

    return root;
}

vector<int> zigzag(node* root) {
    queue<node*> q;
    vector<int> ans;
    if (!root) {
        return ans;
    }
    q.push(root);
    int f = 1;
    while (!q.empty()) {
        vector<int> temp;
        int size = q.size();
        while (size--) {
            node* t = q.front();
            temp.push_back(t->data);
            q.pop();
            if (t->left) q.push(t->left);
            if (t->right) q.push(t->right);
        }
        if (f % 2 == 0) reverse(temp.begin(), temp.end());
        for (int i = 0; i < temp.size(); i++) {
            ans.push_back(temp[i]);  // Use temp[i] to access individual elements
        }
        f = !f;  // Corrected the toggle statement
    }
    return ans;
}

vector<int> zigzag(node*  root){
    queue<node*> q ;
    vector<int> ans ;
    if(!root){
        return ans ;
    }
    q.push(root) ;
    int f = 1 ;
    while(!q.empty()){
        vector<int> temp ;
        int size = q.size() ;
        while(size--){
            node* t = q.front() ;
            temp.push_back(t-> data) ;
            q.pop() ;
            if(t->left) q.push(t->left) ;
            if(t->right) q.push(t->right) ;
        }

        if(f%2 == 0) reverse(temp.begin() , temp.end()) ;
        for(int i=0 ; i<temp.size() ; i++){
            ans.push_back(temp[i]) ;
        }
        f = !f ;
    }
    return ans ;
}

int main() {
    node* root = NULL;
    root = buildtree();

    vector<int> result = zigzag(root);

    // Print the result
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}