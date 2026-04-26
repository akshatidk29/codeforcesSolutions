//  Magnets


// #include<iostream>
// using namespace std;

// int main() { int n, p = 0; string s,k = ""; cin >> n;

// for ( int i = 0; i < n; i++ ) { cin >> s;  if ( s != k) { p++; k = s; } }   cout << p; }


#include<iostream>
using namespace std;
int main() { int n, k, p = 1; string s; cin >> n;
cin >> s; k = s[0];
for ( int i = 1; i < n; i++ ) { cin >> s;  if ( s[0] != k ) { p++; k = s[0]; } }   cout << p; }

