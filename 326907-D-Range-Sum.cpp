#include <iostream>
#include <algorithm>
using namespace std;
 
int main(){
 
int T;
long long H,L,R;
    cin >>T;
    for(int i=0;i<T;i++){
        cin >>L >>R;
        if(L>R){
            swap(L,R);
        }
        
        H = ((R*(R+1))/2) - (((L-1)*L)/2);
        cout <<H <<"\n";
    }
 
    return 0;
}
