#include <iostream>
using namespace std;
 
int main(){
 
int a;
    cin >>a;
    for(int i=1;i<=a;i++){
        for(int j=1;j<=a;j++){
            if(i==j && i+j==a+1){
                cout <<"X";
            }else if(i==j){
                cout <<"\\";
            }else if(i+j==a+1){
                cout <<"/";
            }else{
                cout <<"*";
            }
        }
        cout <<"\n";
    }
 
 
 
    return 0;
}
