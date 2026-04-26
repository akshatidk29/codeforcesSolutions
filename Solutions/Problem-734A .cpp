//  Anton and Danik
#include<iostream>
using namespace std;

int main(){ int n,k=0; string g; cin >> n >> g;

for(int i = 0; i < n; i++) { if (g[i] == 'A') { k++; }}

if      ( k > n-k ) { cout << "Anton"; }
else if ( k < n-k ) { cout << "Danik"; }
else                { cout << "Friendship";} }