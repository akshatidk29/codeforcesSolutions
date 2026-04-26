//  Ilya and Bank Account

#include<iostream>
using namespace std;

int main() { __int64 s; cin >> s;  s*=-1;

if ( s <= 0 ) { cout << -s; }
else          {  int a = s%10, b = (s%100)/10;
                 if ( a > b ) { cout << -s/10; }
                 else         { cout << -(s/10 -b +a); }   } }


