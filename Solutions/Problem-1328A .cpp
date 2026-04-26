// Divisibility Problem
#include<iostream>
using namespace std;
int main() { long a,b; int t; cin >> t;

for(int i = 0; i < t; i++) {  cin >> a >> b; 

if     (a%b==0) {cout << 0     << "\n"; }
else if ( a>b ) {cout << b-a%b << "\n"; }
else            {cout << b-a   << "\n"; }   }  }
 

