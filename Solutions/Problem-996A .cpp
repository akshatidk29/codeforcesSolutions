// Hit the Lottery
#include<iostream>
using namespace std;

int main() { int n,t=0; cin >> n;
while( n>= 100) { n-=100; t++; }
while( n>= 20 ) { n-=20 ; t++; }
while( n>= 10 ) { n-=10 ; t++; }
while( n>= 5  ) { n-=5  ; t++; }
while( n>= 1  ) { n-=1  ; t++; }

cout << t;  }

