// Beautiful Matrix
#include<iostream>
using namespace std;

int main()
{
int input[5][5];
for(int i = 0; i < 5; i++ ) { for(int j = 0; j < 5; j++) { cin >> input[i][j]; } cout << endl; }

for(int i = 1; i <= 5; i++) { for(int j = 1; j <=5; j++) {  if (input[i-1][j-1] == 1){ cout << (abs(3-i)+abs(3-j)); return 0;} }}
return 0;
}

// Solution 2 -- Less Looping
// #include<iostream>
// using namespace std;
 
// int main()
// {
// int input[5][5];
// for(int i = 0; i < 5; i++ ) { for(int j = 0; j < 5; j++) { cin >> input[i][j];   if(input[i][j]==1){ cout << (abs(2-i)+abs(2-j));}} cout << endl; }
 
// }