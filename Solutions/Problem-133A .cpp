// HQ9+
#include<iostream>
using namespace std;

int main() { string s; cin >> s; int k = s.length(); 

for (int i = 0; i < k; i++)
{  if ( s[i] == 'H' || s[i] == 'Q' || s[i] == '9' ) { cout << "YES"; return 0; } }  cout << "NO"; }