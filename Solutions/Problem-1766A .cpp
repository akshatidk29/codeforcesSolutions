// Extremely Round
#include<iostream>
using namespace std;

int main() { int t; string n; cin >> t;

for (int i = 0; i < t; i++)
{
    cin >> n;
    cout << 9*(n.size()-1) + int(n[0]) - 48 << endl;    }  }