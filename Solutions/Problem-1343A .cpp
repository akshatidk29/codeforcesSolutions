//  Candies
#include<iostream>
#include<math.h>
using namespace std;

int main() { int t, k; long long n; cin >> t; 

for (int i = 0; i < t; ++i) { cin >> n; k = 2;

while( n % ( (1<<k)- 1) != 0 ) { ++k; }     cout << n / ((1<<k) - 1) << endl; }  }