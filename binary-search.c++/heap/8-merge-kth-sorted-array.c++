#include<iostream>
#include <queue>
using namespace std ;

class node{
    public: 
    int data ;

    node(int data){
        this -> data = data ;
    }
} ;

class compare{
    public:
    bool operator()(node* a , node* b){
        return a -> data > b -> data ;
    }
} ;

int main(){
    priority_queue<node<int>* , vector<node<int>*> , compare > minHeap ;
}