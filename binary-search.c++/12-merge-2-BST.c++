#include<iostream>
#include <vector>
#include <climits>
using namespace std ;

class node {
public:
    int data ;
    node* left ;
    node* right ;

    node(int data) {
        this -> data = data ;
        this -> left = NULL ;
        this -> right = NULL ;
    }
} ;

node* insertdata(node* root, int data) {
    if (root == NULL) {
        root = new node(data) ;
        return root ;
    }

    if (data > root->data) {
        root -> right = insertdata(root->right, data) ;
    } else {
        root -> left = insertdata(root -> left, data) ;
    }
    return root ;
}

void takeinput(node*& root) {
    int data ; 
    cin >> data ;

    while (data != -1) {
        root = insertdata(root, data) ;
        cin >> data ;
    }
}

void inorder(node* root , vector<int> &in){
    if(root == NULL){
        return ;
    }
    inorder(root -> left , in) ;
    in.push_back(root->data) ;
    inorder(root -> right , in) ;
}

vector<int> mergeArrays(vector<int> &a , vector<int> &b){
    vector<int> ans(a.size() + b.size(), 0) ;

    int i = 0 , j = 0 ;
    int k = 0 ;

    while(i < a.size()  && j < b.size()){
        if(a[i] <b[j]){
            ans[k++] =a[i] ;
        }
        else{
            ans[k++] = b[j] ;
            j++ ;
        }
    }

    while(i<a.size()){
        ans[k++] = a[i] ;
        i++ ;
    }

    while(j<b.size()){
        ans[k++] = b[j] ;
        j++ ;
    }

    return ans ;
}

node* inordertoBST(int st , int end  , vector<int> mergeArray){
    if(st > end){
        return NULL ;
    }

    int mid = (st+end)/2 ;

    node* root = new node(mergeArray[mid]) ;
    root -> left = inordertoBST(st , mid-1 , mergeArray) ;
    root ->right = inordertoBST(mid+ 1 , end , mergeArray) ;
    return root ;
}

node* mergeBST(node* root1 , node* root2){
    //step1 inotder
    vector<int> bst1 , bst2 ;
    inorder(root1 , bst1) ;
    inorder(root2 , bst2) ;

    vector<int> mergeArray = mergeArrays(bst1 , bst2) ; 
    
    int st = 0 , end = mergeArray.size() - 1 ;

    return inordertoBST(st , end , mergeArray) ;
}


// approach 2


node* convertIntoSortedDLL(node* root , node* &head){
    //base case 
    if(root == NULL){
        return NULL ;
    }

    convertIntoSortedDLL(root -> right , head) ;

    root -> right = head ;
    if(head != NULL){
        head -> left = root ;
    }
    head = root ;

    convertIntoSortedDLL(root -> left , head) ;
}

node* mergeLL(node* head1 ,node* head2){
    node* head = NULL ;
    node* tail = NULL ;

    while(head1 != NULL && head2 != NULL){
        if(head1 -> data < head2 -> data){
            if(head == NULL){
                head = head1 ;
                tail = head1 ;
                head1 = head1 -> right ;
            }
            else{
                tail -> right =  head1 ;
                head1 -> left = tail ;
                tail = head1 ;
                head1 = head1 -> right ;
            }
        }
        else{
            if(head == NULL){
                head = head2 ;
                tail = head2 ;
                head2 = head2 -> right ;
            }
            else{
                tail -> right =  head2 ;
                head2 -> left = tail ;
                tail = head2 ;
                head2 = head2 -> right ;
            }
        }
    }

    while(head1 != NULL){
        tail -> right =  head1 ;
        head1 -> left = tail ;
        tail = head1 ;
        head1 = head1 -> right ;
    }
    while(head2 != NULL){
        tail -> right =  head2 ;
        head2 -> left = tail ;
        tail = head2 ;
        head2 = head2 -> right ;
    }
}

int countNodes(node* head){
    int cnt = 0 ;
    node* temp = head ;

    while(temp != NULL){
        cnt++ ;
        temp = temp-> right ;
    }
    return cnt ;
}

node* sortedLLtoBST(node* &head , int n){
    // base case 
    if(n <=0 || head == NULL){
        return NULL ;
    }

    node* left = sortedLLtoBST(head , n/2) ;
    node* root = head ;
    root -> left = left ;

    root ->  right = sortedLLtoBST(head , n-n/2-1) ;
    return root ;
}

node* mergeBST(node* root1 , node* root2){
    node* head1 = NULL ;
    convertIntoSortedDLL(root1 , head1) ;
    head1 -> left = NULL ;

    node* head2 = NULL ;
    convertIntoSortedDLL(root2 , head2) ;
    head2 -> left = NULL ;

    node* head = mergeLL(head1 , head2) ;

    return sortedLLtoBST(head , countNodes(head)) ;
}

int main() {
    node* root = NULL ;
    takeinput(root) ;

    return 0 ;
}