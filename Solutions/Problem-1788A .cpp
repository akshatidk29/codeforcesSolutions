//  One and Two
#include<iostream>
#include<vector>
using namespace std;

int main() { int t, n; cin >> t;

for (int i = 0; i < t; ++i) { cin >> n;   int p, q = 0; vector<int> z;
      

    for ( int i = 0; i < n; ++i) {   cin >> p;    z.emplace_back(p);     if ( p == 2 ) { q += 1; }  }
      
    if ( q%2 == 1) { cout << -1 << endl; continue; }
    if ( q == 0  ) { cout << 1  << endl; continue; }
    p = 0; n = 0;

    while ( p != q/2 ) {      if( z[n] == 2) { ++p; }    ++n;   }  { cout << n << endl; }     }   }  

