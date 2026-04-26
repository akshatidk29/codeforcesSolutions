// The New Year: Meeting Friends
#include<iostream>
using namespace std;

int main() {int a,b,c; cin >> a >> b >> c;
if      ( b>a && c>b ) { cout << c-a; }
else if ( c>a && b>c ) { cout << b-a; }
else if ( a>b && c>a ) { cout << c-b; }
else if ( b>c && a>b ) { cout << a-c; }
else if ( c>b && a>c ) { cout << a-b; }
else if ( a>c && b>a ) { cout << b-c; }   }
 

 