
//  Football
#include<iostream>
using namespace std;

int main() { string s; cin >> s; int a = 0, b = 0;

for (int i = 0; i < s.length(); i++)
{
    if(s[i] == '1') { a++; b = 0;}
    else            { b++; a = 0;}

    if ( a == 7 || b == 7) { cout << "YES"; return 0;}  } cout << "NO"; }
