//  Doremy's Paint 3

#include<iostream>
#include<unordered_set>
using namespace std;

int main() { int t, n; cin >> t;


for (int i = 0; i < t; i++) { cin >> n;   int c, p, q = 1;  cin >> p;  unordered_set<int> z; z.insert(p);
    
     for (int j = 1; j < n ; j++) { cin >> c;  z.insert(c);  if ( c == p ) { q++ ; }  } 

       if       ( z.size() == 1 ) { cout << "YES" << endl; continue; }
       else  if ( z.size() == 2 ) { if      ( q == (n+1)/2         ) { cout << "YES" << endl; continue; } 
                                    else if ( n%2 == 1 && q == n/2 ) { cout << "YES" << endl; continue; }  }
       cout << "NO" << endl;  }  }

