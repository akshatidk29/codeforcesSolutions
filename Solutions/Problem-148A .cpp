// Insomnia cure
#include<iostream>
using namespace std;

int main() { int k,l,m,n,d,p=0; cin >> k >> l >> m >> n >> d;

if ( k==1 || l==1 || m==1 || n==1 ) { cout << d;  return 0;}
for(int i = 1; i <= d; i++) { 

   if      ( i%k == 0 ) { p++; }
   else if ( i%l == 0 ) { p++; }
   else if ( i%m == 0 ) { p++; }
   else if ( i%n == 0 ) { p++; }  }  cout << p; }
