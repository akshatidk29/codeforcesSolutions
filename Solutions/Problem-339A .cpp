// Helpful Maths
#include<iostream>
using namespace std;

int main(){  string input; cin >> input;   int k = input.length();

if ( k==1 ) { cout << input;  return 0;}
for(int i = 0; i <= k-1; i+=2) { char t = input[i] ;
for (int j = i-2; j >=0 ; j-=2) { if (input[j] > t) {input[j+2]=input[j]; input[j]=t;}
                                  else              { t = input[j]; }  }  }
for(int i = 0; i<k; i++) { cout << input[i];}   }