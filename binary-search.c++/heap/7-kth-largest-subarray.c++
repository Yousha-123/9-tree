#include<iostream>
#include <vector>
#include<algorithm>
#include <queue>

using namespace std ;

int getkth(vector<int> &arr , int k){
    vector<int> sumstore ;
    int n = arr.size() ;

    for(int i=0 ; i<n ; i++){
        int sum = 0 ;
        for(int j=0 ; j < n ; j++){
            sum += arr[j] ;
            sumstore.push_back(sum) ;
        }
    }

    sort(sumstore.begin() , sumstore.end()) ;

    return sumstore[sumstore.size() - k] ;
}

int usingheap(vector<int> &arr , int k){
    priority_queue<int , vector<int> , greater<int>> mini ;
    int n = arr.size() ;
    for(int i= 0 ; i<n ; i++){
        int sum = 0 ;
        for(int j=0 ; j<n ; j++){
            sum += arr[j] ;
            if(mini.size() < k){
                mini.push(sum) ;
            }
            else{
                if(sum > mini.top()){
                    mini.pop() ;
                    mini.push(sum) ;
                }
            }   
        }
    }
    return mini.top() ;
}

int main(){
    vector<int> arr = {5 , 7 , 1 , 6 } ;
    int k = 3 ;
    cout << getkth(arr , k) << endl ;
    cout << usingheap(arr , k) ;
    return 0 ;
}