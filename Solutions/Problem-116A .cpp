//  Tram
#include<iostream>
#include<queue>
using namespace std;

int main(){ int n,temp = 0; cin >> n; int info[n][2];   priority_queue<int> k;

for(int i = 0; i < n; i++)  { cin >> info[i][0] >> info[i][1] ; 

     temp += info[i][1]-info[i][0];      k.emplace(temp);  }   cout << k.top();  }