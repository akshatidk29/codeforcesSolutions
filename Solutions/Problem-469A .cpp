//  I Wanna Be the Guy
#include<iostream>
#include<set>
using namespace std;

int main() { int n,k,t; cin >> n; set<int> a;

cin >> k; for (int i = 0; i < k; i++) { cin >> t; a.emplace(t); }
cin >> k; for (int i = 0; i < k; i++) { cin >> t; a.emplace(t); }

if ( a.size() == n) { cout << "I become the guy."; }
else                { cout << "Oh, my keyboard!" ; }  }

