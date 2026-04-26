// Goals of Victory
#include<iostream>
using namespace std;

int main() { int t, n; cin >> t;

for (int i = 0; i < t; i++) {  cin >> n;  int s = 0, k;

    for (int j  = 0; j < n-1; j++)   {  cin >> k; s += k; }

    cout << -s << endl;   }  }