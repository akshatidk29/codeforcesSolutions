// Bear and Big Brother
#include<iostream>
using namespace std;

int main(){ int a,b,t=0; cin >> a >> b;

while(true) { t+=1; a*=3; b*=2;  if (a>b) { cout << t ; break; } }  }