//  Required Remainder

// #include<iostream>
// using namespace std;

// int main() { int x, y; long long n, t; cin >> t;


// for (int i = 0; i < t; i++)  {  cin >> x >> y >> n;  

//    if ( y == 0 ) { cout << n; break; } 
//    long k = n;
//    while(true) { if( k%x == y ) { cout << k; break; }  --k; }  }  }


// Better Code
#include<iostream>
using namespace std;

int main() { int x, y; long long n, t; cin >> t;

for (int i = 0; i < t; i++)  {  cin >> x >> y >> n;  

  long z = x*(n/x);
  
  if ( n - z >= y ) { cout << z + y     << endl; }
  else              { cout << z - x + y << endl; }   }  }
  


