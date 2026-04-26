
//  Twins
#include<iostream>
#include<set>
using namespace std;

int main() { int n, k, s = 0; cin >> n; multiset<int> g;
for ( int i = 0; i < n; i++ ) { cin >> k; s += k; g.emplace(k); }     n = 0, k = 0; auto z = g.end();  z--;

while ( n <= s - n ) { n += *(z); z--; k++; }   cout << k; }
