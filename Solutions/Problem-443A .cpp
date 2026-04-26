// Anton and Letters
#include<iostream>
#include<unordered_set>
using namespace std;
 
int main() { char k; cin >> k;  unordered_set<char> a;

while ( k != '}' ) { cin >> k; if ( k == ',') { continue; } a.insert(k) ;}
 
cout << a.size() - 1; }  