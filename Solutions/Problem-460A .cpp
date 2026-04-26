//  Vasya and Socks
#include<iostream>
using namespace std;

int main() { int n, m, k = 0; cin >> n >> m;

for ( int i = 1; true; ++i ) {  if  ( n > 0   ) { n--; ++k; }
                                else            { break;    }
                                if  ( i%m == 0) { ++n;      }       }   cout << k;  }
 

// Method 2
/*
#include<iostream>
using namespace std;

int main() { int n, m; cin >> n >> m;    cout << (n*m-1)(m-1);  }
*/