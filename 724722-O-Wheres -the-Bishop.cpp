#include <iostream>
using namespace std;

int main(){
int t;
cin >>t;
while(t > 0){
char grid[8][8];
int i, j;
for(i=0; i<8; i++){
for(j=0; j<8; j++){
cin >>grid[i][j];
}
}
for(i=1; i<7; i++){
for(j=1; j<7; j++){
if(grid[i][j] == '#' && grid[i-1][j-1] == '#' && grid[i-1][j+1] == '#' && grid[i+1][j-1] == '#' && grid[i+1][j+1] == '#'){
cout <<i+1 <<" " <<j+1 <<endl;
}
}
}
t--;
}
return 0;
}
