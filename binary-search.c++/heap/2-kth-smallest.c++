#include<iostream>
#include<queue>

using namespace std ;

int main(){
    int arr[] = {7,10,4,3,20,15} ;
    int k ;
    cin >> k ;
    priority_queue<int> pq;

    for(int i=0 ; i<k ; i++){
        pq.push(arr[i]) ;
    }

    for(int i=k ; i<6 ; i++){
        if(arr[i] < pq.top()){
            pq.pop() ;
            pq.push(arr[i]) ;
        }
    }

    cout << pq.top() ;

    return 0 ;
}