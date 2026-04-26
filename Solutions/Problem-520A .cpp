// Pangram
#include<iostream>
#include<set> 
using namespace std;

int main() {int n; string s; cin >> n >> s;  set<int> a;  if ( n < 26) { cout << "NO"; return 0; }


for(int i = 0; i < n; i++) { if (int(s[i]) < 91) { a.emplace( int(s[i]) + 32 ) ; }  
                             else                { a.emplace( int(s[i]) ) ;      }     }

if ( a.size() != 26 ) { cout << "NO";  }
else                  { cout << "YES"; }  }
