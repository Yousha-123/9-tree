#include<iostream>
#include<queue>
#include <climits>

using namespace std ;

class node{
    public :
    int data ;
    int row ;
    int col ;

    node(int d , int r , int c ){
        data = d ;
        row = r ;
        col = c ;
    } 
} ;

class compare{
    public: 
    bool operator()(node* a , node* b){
        return a-> data > b-> data ;
    }
};

int ksorted(vector<vector<int>> &a , int k , int n){
    int mini = INT_MAX , maxi = INT_MIN ;
    priority_queue<node*, vector<node*> , compare> minHeap ;

    for(int i=0 ; i< k ;i++){
        int element = a[i][0] ;
        mini = min(mini , element) ;
        maxi = max(maxi , element) ;
        minHeap.push(element) ;
    }

    int start = mini , end = maxi ;

    while(!minHeap.empty()){
        
        node* temp = minHeap.top() ;
        minHeap.pop() ;

        mini = temp -> data ;

        if(maxi - mini < end -start){
            start = mini ;
            end = maxi ;
        }

        if(temp -> col < n){
            maxi = max(maxi , a[temp->row][temp -> col +1]) ;
            minHeap.push(new node(a[temp -> row][temp ->col +1] , temp -> row , temp -> col+1)) ;
        }
        else{
            break ;
        }
    }

    return (end - start + 1) ;
}

int main(){
    return 0;
}