// Bit++
#include<iostream>
using namespace std;

int main(){
int n,x=0; cin >> n;
string input[n];
for(int i = 0; i < n; i++) { cin >> input[i]; }
for(int i = 0; i < n; i++) {  if(input[i][1]=='+') {x+=1;}   else { x-=1;}   }
cout << x; }