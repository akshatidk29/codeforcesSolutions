//  Kefa and First Steps
#include<iostream>
using namespace std;

int main() { int n, k, p = 0, t = 0, s = 0;    cin >> n;

for (int i = 0; i < n; i++) { 
  cin >> k; 
  if    ( k >= p) { t++; p = k; } 
  else            { p = k; if ( t > s) { s = t; }  t = 1; }  }  

if ( t > s) { s = t; } cout << s;  }




 
