// Team
#include<iostream>
using namespace std;

int main(){
int n,answer;  cin >> n;
int input[n][3];
for(int i = 0; i < n; i++) { for(int j = 0; j < 3; j++) { cin >> input[i][j]; }}

for(int i = 0; i < n; i++) { int temp = 0;
for(int j = 0; j < 3; j++) { if(input[i][j]==1) {temp+=1;} 
                             if(temp==2){ answer+=1; break; }
                             else if(temp!=2 && j==2){break;}}}
cout << answer; }