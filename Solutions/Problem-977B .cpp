//  Two-gram
#include<iostream>
#include<map>
using namespace std;

int main() { int n, t = 0;  string s, p; char a, b;    map<int,string> m;

  cin >> n >> s;

  for (int i = 0; i < n-1; ++i) { t = 0; a = s[i]; b = s[i+1]; p = s[i]; p +=s [i+1];
    
  for (int j = i; j < n-1; ++j) { if ( s[j] == a && s[j+1] == b) { t++; }  }   m.emplace(t,p);   } 

  auto z = m.rbegin(); 
  cout << (*z).second;     }
 
