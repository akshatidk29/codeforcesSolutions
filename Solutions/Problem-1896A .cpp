//  Jagged Swaps

#include<iostream>
using namespace std;

int main() { int t,n,k; cin >> t; 

for (int i = 0; i < t; i++)
{
    cin >> n; int arr[n];

    for (int j = 0; j < n; j++) { cin >> arr[j];  }
    
    if ( arr[0] == 1 ) { cout << "YES" << endl; }
    else               { cout <<  "NO" << endl; }  }  }