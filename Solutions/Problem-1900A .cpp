// Cover in Water
#include<iostream>
using namespace std;

int main() { int z, n, p ,t; string s; cin >> z;

for (int i = 0; i < z; i++)  {
        cin >> n;  cin >> s;

        p = 0, t = 0;
        for (int j = 0; j < n; j++)
        {
            if      ( s[j] == '.' ) { ++p; ++t; }
            else if ( s[j] == '#' ) { p = 0;  continue;}
            
            if      ( p == 3      ) { t = 2;  break;}
        }
        
        cout << t << endl;   }  }