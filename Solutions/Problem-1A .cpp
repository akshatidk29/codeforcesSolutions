// Theatre Square
#include<iostream>
using namespace std;
int main(){ unsigned long long n,m; int a; cin >> n >> m >> a;

if ( n%a==0 ) { if ( m%a==0) { cout << (n/a)*(m/a); return 0; }
                else         { cout << (n/a)*(m/a +1); return 0; }}
 
else          { if ( m%a==0) { cout << (n/a +1)*(m/a); return 0; }
                else         { cout << (n/a +1)*(m/a +1); return 0; }}  } 
