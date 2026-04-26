// Business trip
#include<bits\stdc++.h>
using namespace std;

int main() { int k,d = 0; cin >> k;   vector<int> z(12); 

if( k == 0) { cout << 0; return 0;}

for(int i = 0; i < 12; ++i) { cin >> z[i]; }         sort(z.rbegin(), z.rend());


for(int i = 0; i < 12; ++i) { d += z[i]; if( d >= k) { cout << i+1;  return 0; }   }  cout << -1;   } 

 

