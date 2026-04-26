// Police Recruits
#include<iostream>
using namespace std;

int main() { int n, k, p = 0, a = 0; cin >> n; 
for (int i = 0; i < n; i++) { cin >> k;  
   
   if      ( k == -1 && p == 0) { a++;   }
   else if ( k == -1 && p != 0) { p--;   }
   else                         { p += k;} }    cout << a; }

 
