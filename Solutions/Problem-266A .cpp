//  Stones on the Table
#include<iostream>
using namespace std;

int main(){ int n,t=0; string input; cin >> n >> input;

for(int i = 0; i < n-1; i++ ) { if (input[i]==input[i+1]) { t+=1;}  }
cout  << t;  }