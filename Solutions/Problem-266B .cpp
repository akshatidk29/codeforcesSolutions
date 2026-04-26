// Queue at the School
#include<iostream>
using namespace std;

int main() { int n,t;  string k;  cin >>n >> t >> k;

for(int i = 0; i < t; i++) {

    for ( int j = 0; j < k.length() -1 ; j++ ) {
      
      if ( k[j]=='B' && k[j+1]=='G') { k[j]='G' ; k[j+1]='B'; j++;} }  }  cout << k;  }