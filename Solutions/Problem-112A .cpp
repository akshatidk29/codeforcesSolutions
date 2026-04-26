// Petya and strings
#include<iostream>
using namespace std;
int main(){
string a,b; cin >> a >> b;
int k = a.length();

for(int i = 0; i < k; i++) { 
    if ((int)a[i] > 91) { a[i]-=32;}
    if ((int)b[i] > 91) { b[i]-=32;}

    if ( (int)a[i] > (int)b[i]) { cout <<  1 ; return 0;}
    if ( (int)a[i] < (int)b[i]) { cout << -1 ; return 0;}    }

    cout << 0;  }