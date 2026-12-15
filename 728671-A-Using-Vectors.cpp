#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){

int n,q;
    cin >>n >>q;
vector <int> v;
    for(int i=0;i<n;i++){
        int Y;
        cin >>Y;
        v.push_back(Y);
    }
    for(int k=0;k<q;k++){
       string W;
        cin >>W;
        if(W == "pop_back"){
            v.pop_back();
        }else if(W == "front"){
            cout <<v[0] <<"\n";
        }else if(W == "back"){
            cout <<v.back() <<"\n";
        }else if(W == "sort"){
            int E,R;
            cin >>E >>R;
            sort(v.begin()+E-1 , v.begin()+R);
        }else if(W == "reverse"){
            int E,R;
            cin >>E >>R;
            reverse(v.begin()+E-1 , v.begin()+R);
        }else if(W == "print"){
            int pos;
            cin >>pos;
            cout << v[pos-1] <<"\n";
        }else if(W == "push_back"){
            int x;
            cin >>x;
            v.push_back(x);
        }
    }


    return 0;
}
