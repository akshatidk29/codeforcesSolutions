//  Vanya and Fence
#include<iostream>
using namespace std;
 
int main() { int n, h; cin >> n >> h; int a, t = 0;
 
for(int i = 0; i < n; i++) { cin >> a;  if ( a <= h ) { t++; }  else { t += 2;} }
cout << t;  }