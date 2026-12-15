#include <iostream>
using namespace std;
 
int main(){
 
int N,K;
    cin >>N >>K;
int X;
int count = 0;
long long mn = 1e9 + 5;
    for(int i=1;i<=N;i++){
        cin >>X;
        count ++;
        if(X<mn)
            mn = X;
        if(count ==K || i == N){
            cout <<mn <<" ";
            count = 0;
        mn = 1e9 + 5;
        }
    }
 
 
    return 0;
