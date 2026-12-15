#include <iostream>
using namespace std;

int main(){

int n,k;
    cin >>n >>k;
int a[n];
    for(int i=0;i<n;i++){
        cin >>a[i];
    }

    for(int b=0;b<n-1;b++){
        if(a[b+1]-a[b]>k){
            cout <<"NO" <<"\n";
             return 0;
        }
    }

    cout <<"YES" <<"\n";


    return 0;
}
