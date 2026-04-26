// Sale
#include<bits\stdc++.h>
using namespace std;

int main() { int n,m,t; cin >> n >> m; vector<int> k;

for (int i = 0; i < n; ++i) { cin >> t; if ( t <= 0 ) { k.emplace_back(t);} }   sort( k.begin(), k.end());

t = 0; n = k.size();
if ( m > n )         { for (int i = 0; i < n; ++i) { t += k[i]; } }
else                 { for (int i = 0; i < m; ++i) { t += k[i]; } }  cout << -t; } 
                


 

