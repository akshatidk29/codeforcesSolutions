//  Translation
#include<iostream>
using namespace std;

int main(){ string t,s; cin >> s >> t;  int i = 0, j = s.length();
if ( j != t.length()) { cout << "NO"; return 0; }   else {
while (i < j) { if ( s[i] != t[j-i-1] ) { cout << "NO"; return 0; } i++; } 

cout << "YES";   }  }