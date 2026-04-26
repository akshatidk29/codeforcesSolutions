// Presents
#include<iostream>
using namespace std;

int main(){ int n,k; cin >> n; int t[n];

for( int i = 0; i < n; i++) { cin >> k; t[k-1] = i+1;}

for( int i = 0; i < n; i++) { cout << t[i] << ' '; }  }
