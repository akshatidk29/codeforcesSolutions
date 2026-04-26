// Is your horseshoe on the other hoof?
#include<iostream>
#include<set>
using namespace std;

int main() { set<int> a; int p,k = 0;

for(int i = 0; i < 4; i++) { cin >> p; a.emplace(p); }   cout << 4 - a.size(); }

