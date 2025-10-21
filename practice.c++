#include<iostream> 
#include<vector>
using namespace std ;

int minSteps(string s, string t) {
        vector<char> s1 ;
        for(int i=0 ; i<s.length() ; i++){
            s1[i] = s[i] ;
        }
        sort(s1.begin() , s1.end()) ;

        vector<char> t1 ;
        for(int i=0 ; i<t.length() ; i++){
            t1[i] = t[i] ;
        }
        sort(t1.begin() , t1.end()) ;

        int count = 0 ;
        for(int i=0 ; i<s.length() ; i++){
            if(s[i] != t[i]){
                count++ ;
            }
        }
        return count ;
    }

int main (){
    string s = "leetcode" ;
    string t = "practice" ;

    cout << minSteps(s , t) ;
    return 0 ;
}