// Line Trip

#include<iostream>
using namespace std;

int main() { int t, n, x, v; cin >> t;

for (int i = 0; i < t; i++) { cin  >> n >> x;  int arr[n+2];   arr[0] = 0; arr[n+1] = x;
    
    for (int j = 0; j < n; j++) { cin >> arr[j+1]; } 
    
    v = 0; 
    
    for (int z = 0; z < n; z++) { x = arr[z+1] - arr[z];   if ( x > v) { v = x; }  }

    int c = 2 * ( arr[n+1] - arr[n] );        if ( c > v ) { v = c; }

    cout << v << endl;   }   }