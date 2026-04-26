//  Even Odds
#include<iostream>
using namespace std;

int main() { __int64 n,k; cin >> n >> k; 

if ( k > (n+1)/2 ) { cout << 2*(k-(n+1)/2);   }
else               { cout << 2*k-1;           }  }
 
