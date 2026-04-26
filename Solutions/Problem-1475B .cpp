// New Year's Number
#include<iostream>
using namespace std;

int main() { int t,k; cin >> t;  __int64 n;
for (int i = 0; i < t; i++) { cin >> n;

k = n/2020;  n = n - k*2020;

if ( n <= k ) { cout << "YES" << endl; } 
else          { cout << "NO"  << endl; }    } }