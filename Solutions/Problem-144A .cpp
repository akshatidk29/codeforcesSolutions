//  Arrival of the General
#include<bits\stdc++.h>
using namespace std;

int main() { int n,q,p = -1; cin >> n;  int s[n]; set<int> z;  

for(int i = 0; i < n; i++) { cin >> s[i]; z.emplace(s[i]); }

for(int i = 0; i < n; i++) {  auto d = z.end();  d--;
    if ( s[i] == *(d) && p == -1 )    { p = i; } 
    if ( s[i] == *(z.begin()) )       { q = i; }          } 

    if ( p <= q ) { cout << p+n-q-1; }
    else          { cout << p+n-q-2; }        }
 


