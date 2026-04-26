// Amusing Joke
#include<iostream>
#include<set>
using namespace std;

int main(){ string a,b,c; cin >> a >> b >> c; 

multiset<char> p,q;

for(char c : a) { p.insert(c); }
for(char c : b) { p.insert(c); }
for(char c : c) { q.insert(c); }

int y = p.size(); int z = q.size();   

if ( y != z ) { cout << "NO"; return 0; }

auto m = p.begin();
auto n = q.begin();

for (int i = 0; i < y; ++i) {  
     if ( *m != *n ) { cout << "NO"; return 0;}  
     ++m; ++n; }

cout << "YES"; }


 