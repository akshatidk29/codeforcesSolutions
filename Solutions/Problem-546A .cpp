//  Soldier and Bananas
#include<iostream>
using namespace std;

int main(){ int n,k,w;  cin >> k >> n >> w;  int cost = (k*w*(w+1))/2;

if ( n >= cost) { cout << 0; }   else  { cout << cost -n ; }    }