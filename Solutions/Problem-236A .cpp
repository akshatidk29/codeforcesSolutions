//- Boy or Girl
#include<iostream>
using namespace std;

int main(){ string input; cin >> input; int k = input.length(); int t = 0;

for(int i = 0; i < k-1; i++) { if (input[i] != 0 ) 
{ for (int j = i+1; j < k; j++) { if (input[i]==input[j]) { t+=1; input[j] = 0; } } } }

 
if ((k-t)%2==0) { cout << "CHAT WITH HER!" ;}  else { cout << "IGNORE HIM!" ; }    }