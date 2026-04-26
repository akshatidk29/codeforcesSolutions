//  Dubstep
#include<iostream>
using namespace std;

int main() { string s; cin >> s; int k = s.length(), t;

for (int i = 0; i < k; i++) { 
    
    if      ( s[i]=='W' && s[i+1]=='U' && s[i+2]=='B' ) { t = 1; i+=2;      continue; }
    else if ( s[i]=='W' && s[i+1]!='U' && t == 1      ) { t = 0; cout << ' ' << s[i]; }
    else if ( s[i]!='W' && t == 1                     ) { t = 0; cout << ' ' << s[i]; }  
    else                                                { t = 0; cout << s[i]; }   }  }



 

