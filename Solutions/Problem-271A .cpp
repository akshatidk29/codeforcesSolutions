//  Beautiful Year
#include<iostream>
#include<set>
using namespace std;

int main() { string y; int k; cin >> k;    k++; int t = 0;

while(true) { t = 0; y = to_string(k); set<char> p;

            for ( int i = 0; i < y.length(); i++) 
            
            { p.emplace(y[i]);  if ( p.size() != i+1) { t = 1;  break; }   }
        
            if( t==1 ) { k++; continue; }    cout << k ; return 0;  } }
