#include <iostream>
using namespace std;
 
int main(){
 
long long N;
    cin >>N;
long long A[N];
    for(int i=0;i<N;i++){
        cin >>A[i];
    }
long long X;
int max = 0;
    for(int k=0;k<N;k++){
      int count = 0;
        X = A[k];  
        while(X%2==0){
            X = X/2;
            count ++;
            if(count > max){
                max = count;
            }
        }
    }
 
    cout <<max <<"\n";
 
 
    return 0;
