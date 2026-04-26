// Ambitious Kid

#include <iostream>
using namespace std;

int main() {  

    ios::sync_with_stdio(false); 
    cin.tie(NULL); 
    // ios::sync_with_stdio(false); 
    // cin.tie(NULL); 

    int n, k, t;  cin >> n >> k;    t = abs(k);

    for (int i = 1; i < n; ++i) {    cin >> k; 

        if      (abs(k) < t)  { t = abs(k); }
        else if ( t == 0 )    { cout << 0;    return 0;   }   }   cout << t;   return 0;  }