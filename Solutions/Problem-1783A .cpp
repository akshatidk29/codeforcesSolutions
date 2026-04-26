//  Make it Beautiful

#include<iostream>
#include<vector>
using namespace std;

int main(){ int t, n; cin >>  t; 

for (int i = 0; i < t; i++) {  cin >> n; vector<int> k; int z;

    
    for (int j = 0; j < n; j++)  {  cin >> z;  k.emplace_back(z); }

     if ( k[0] == k[n-1]) { cout << "NO" << endl; continue; } 
    
     cout << "YES" << endl << k[0] << ' '; 

     for (int p = n-1; p > 0; p--) {  cout << k[p] << ' ';  }    cout << endl;     }   }