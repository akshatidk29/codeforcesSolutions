// Find Minimum Operations
#include<bits\stdc++.h>
using namespace std;

int ans(int n,int k) { int t ;

  if( n < k || k==1 ) { return n; }

  for(int x = 0; true ;x++) {
    if (n == pow(k,x)) { return 1; }
    if (n < pow(k,x) ) { t = pow(k,x-1);   break; }  }
  
  for( int x = 0; true; )   { if      ( n == k ) {  x ++  ;  t=x;  return t; }
                              else if ( n < k  ) {  x += n;  t=x;  return t; }  
                              else if ( n > t )  {  n -= t;  x++ ; continue; }  
                              else if ( n == t)  {  x ++  ;  t=x ; return t; }  
                              t/=k;   }
                              
  return t; }
 
int main() { int s; cin >> s;

for(int i = 0; i < s; i++ ) { int n,k; cin >> n >> k;  cout << ans(n,k) << endl; } }