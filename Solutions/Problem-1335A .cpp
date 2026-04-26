//  Candies and Two Sisters
#include<iostream>
using namespace std;

int main() { int n,k; cin >> n; 
for(int i = 0; i < n; i++) { cin >> k;  if(k%2 == 0) { cout << (k-2)/2 << endl; } else { cout << (k-1)/2 << endl; } }  }
