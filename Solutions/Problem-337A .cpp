// Puzzles

// #include<iostream>
// #include<set>
// using namespace std;

// int main() { int n,m,k; cin >> n >> m;   multiset<int> z;

// for (int i = 0; i < m; i++)  { cin >> k; z.insert(k); }


// int temp = 1000;

// multiset<int>::iterator t = z.begin();
// multiset<int>::iterator tt = z.end() -n + 1;
// for (z; z!=tt; z++ ) { int v = abs ( *(t) - *(t+n-1) )  if ( z < temp) { temp = z; } } 

//    cout << temp;  }


// Revised Code by ChatGPT
#include <iostream>
#include <set>
#include <cmath>
using namespace std;

int main() {  int n, m, k;   cin >> n >> m;      multiset<int> z;

    for (int i = 0; i < m; i++) {       
        cin >> k;
        z.insert(k); }

    int temp = 1000;                   

    multiset<int>::iterator t = z.begin();
    
    for (auto it = z.begin(); distance(it, z.end()) >= n; ++it) {

        multiset<int>::iterator it2 = next(it, n - 1);     int v = abs(*it - *it2); 
        
        if (v < temp) { temp = v; }  }   cout << temp;   }

