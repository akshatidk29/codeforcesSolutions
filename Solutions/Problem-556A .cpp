// Case of the Zeros and One

// This one using 500kb and more time

/*
#include<iostream>
using namespace std;

int main() { int n, t = 0; string s; cin >> n >> s;

 for( auto v : s ) { if ( v == '1' ) { ++t; }  
                    else             { --t; } }  cout << abs(t);  }
*/


#include<iostream>
using namespace std;

int main() { int n, t = 0; string s; cin >> n >> s;

 for(int i = 0; i < n; i++ ) { if ( s[i] == '1' ) { ++t; }  
                               else               { --t; } }  cout << abs(t);  }

