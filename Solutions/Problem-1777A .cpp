// Everybody Likes Good Arrays
#include<iostream>
using namespace std;

int main() { int p, n, k; cin >> p;

for (int i = 0; i < p; i++)
{
    cin >> n;   int t, count = 0;
    cin >> k; if ( k%2 == 0 ) { t = 1; }   else { t = 0; }

    for (int j = 1; j < n; j++)
        {
            cin >> k; 
            if      ( k%2 == 0 ) {  if ( t == 1 ) { ++count; }  else{ t = 1; } }
            else if ( k%2 == 1 ) {  if ( t == 0 ) { ++count; }  else{ t = 0; } }
        }
    cout << count << endl;   }   }