//  Hulk
#include<iostream>
using namespace std;

int main() {int n; string s; cin >> n;

for(int i = 1; i < n+1; i++) { 
   
   if ( i%2 == 0 ) { s += "I love "; }
   else            { s += "I hate "; }  
   if ( i != n )   { s += "that ";   }  }    s += "it";  cout << s;  }
 


