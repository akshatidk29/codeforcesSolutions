// I_love_\%username\%
#include<iostream>
using namespace std;

int main() { int n, k, a, b, t = 0; cin >> n;  cin >> k; a = k; b = k;
for (int i = 0; i < n-1; i++) { cin >> k; 
  
  if      ( k > a) { a = k; t++;} 
  else if ( k < b) { b = k; t++;}  }  cout << t; }
