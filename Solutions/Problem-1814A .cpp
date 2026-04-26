//  Coins

#include<iostream>
using namespace std;

int main() { 
    
ios::sync_with_stdio(false); 
cin.tie(NULL);

long long t, k, n;  cin >> t;

for (int i = 0; i < t; ++i)  {   cin >> n >> k;

    if    ( n%2 == 0  || ( n >= k && k%2 == 1 )) { cout << "YES" << endl; }

    else                                         { cout << "NO"  << endl;   }   }

    return 0; }