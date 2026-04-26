// Gravity Flip
#include<iostream>
#include<set>
using namespace std;

int main() { int n,k; cin >> n; multiset<int> a;

for (int i = 0; i < n; i++)  { cin >> k; a.emplace(k);  }
for ( auto v : a ) { cout << v << ' '; }   }
 

