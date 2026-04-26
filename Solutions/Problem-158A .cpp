// NExt Round
#include<iostream>
using namespace std;

int main(){
int n,k,t=0;  cin >> n >> k ;
int input[n];
for(int i = 0; i < n; i++) { cin >> input[i] ;}
for(int i = 0; i < n; i++) { if(input[i] >= input[k-1] && input[i]>0) {t+=1;}  }
cout << t ;  }