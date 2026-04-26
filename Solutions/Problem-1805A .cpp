// We Need the Zero

#include<iostream>
using namespace std;

int main() { 
    
ios::sync_with_stdio(false); 
cin.tie(NULL);

int t, n, k, s;  cin >> t;

for (int i = 0; i < t; i++) {   cin >> n; 

    if ( n%2 == 0 )
    {
     cin >> s; 
     while ( (n--)-1 ) { cin >> k; s = s^k; }
     if ( s == 0 ) { cout << k  << endl; }
     else          { cout << -1 << endl; }
    }
    
    else {  cin >> s; 
    while ( (n--)-1 ) { cin >> k; s = s^k; }

    cout << s << endl;  }      }  return 0;   } 