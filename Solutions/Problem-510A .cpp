//  Fox And Snake
#include<iostream>
using namespace std;

int main() { int n, m ,z = 1;  cin >> n >> m;  string s = "", p = "", k = "#";  

for( int i = 0; i < m; i++ ) { s += "#";  if( z<m ){ p += "." ; k += ".";}  z++; } p += "#"; 
for( int i = 1; i <= n; i++) { 
 
if      ( i%2 != 0 ) { cout << s << endl; }
else if ( i%4 == 0 ) { cout << k << endl; }
else                 { cout << p << endl; } }  }