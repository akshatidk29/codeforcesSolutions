// Two Permutations

#include<iostream>
using namespace std;

int main() { int t, n, a, b; cin >> t;

for (int i = 0; i < t; i++)
{
    cin >> n >> a >> b;
    if       ( n == a && n == b ) { cout << "YES" << endl; }
    else  if ( n >= a + b + 2 )   { cout << "YES" << endl; }
    else                          { cout << "NO"  << endl; }    }     } 
