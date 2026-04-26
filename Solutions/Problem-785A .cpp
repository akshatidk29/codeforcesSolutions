// Anton and Polyhedrons
#include<iostream>
using namespace std;
 
int main() { int n,p=0; string s; cin >> n;
for(int i = 0; i < n; i++) { cin >> s; 
 
     if (s == "Tetrahedron" ) { p += 4; }   
else if (s == "Cube"        ) { p += 6; }   
else if (s == "Octahedron"  ) { p += 8; }   
else if (s == "Dodecahedron") { p += 12; }   
else                          { p += 20; }  }  cout << p; }