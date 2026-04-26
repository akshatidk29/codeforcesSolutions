// How Much Does Daytona Cost?

#include<iostream>
#include<limits>
using namespace std;

int main() { int t, n, p; cin >> t;

for (int i = 0; i < t; i++) {   int k, m = 0;   cin >> n >> p; 

    for (int j = 0; j < n; j++) {  cin >> k; 

        if ( k == p ) { m = 1; cout << "YES" << endl;

        cin.ignore(numeric_limits<streamsize>::max(), '\n'); break; }   }  

    if( m == 0 ) { cout << "NO"  << endl; }        }    }