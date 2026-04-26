//  Nearly Lucky Number
#include<iostream>
using namespace std;

int main(){ string n;int k=0; cin >> n;

for (int i = 0; i < n.length(); i++) { 
    if (n[i]=='7' || n[i]== '4') { k++;    if (k==8) { cout << "NO"; return 0; } } }

    if (k==4 || k==7) { cout << "YES"; }   else { cout << "NO"; }  } 