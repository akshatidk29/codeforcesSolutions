// Games
#include<iostream>
using namespace std;
int main() { int n,k = 0; cin >> n; int s[2*n];

for(int i = 0; i < 2*n; i++  ) {  cin >> s[i];  }
for(int i = 0; i < 2*n; i+=2) { 

for(int j = 1; j < 2*n; j+=2) {  if ( s[i] == s[j]) {  k++; } } } cout << k; }