// Halloumi Boxes
#include<iostream>
using namespace std;

int main(){ int t, n, k, p; cin >> t; 

for (int i = 0; i < t; i++) {   cin >> n >> k;  int s[n];

    for (int j = 0; j < n; j++) { cin >> s[j]; }
    if  ( k > 1 )               { cout << "YES" << endl; continue; }
  
    else                        { p = 0;
                                  for (int j = 1; j < n; j++) { if( s[j] < s[j-1] ) { cout << "NO" << endl; break;} 
                                                               else  { ++p; }  }   } 
 
    if ( p + 1 == n ) { cout << "YES" << endl; }  }  } 