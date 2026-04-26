// Word Capitalization
#include<iostream>
using namespace std;

int main(){ string input;  cin >> input; int k = input.length();

for(int i = 0; i < k; i++) { if (input[i]==' ') { continue;}  
                             else { if ( (int)input[i] > 91 ) {input[i]-=32; break; }
                                     else { break; }   }}

for(int i = 0; i < k; i++) { cout << input[i] ;} }


// Solution 2
#include<iostream>
using namespace std;

int main(){  string input;  cin >> input; int k = input.length();

if ( (int)input[0] > 91 ) { input[0]-=32 ;}
for(int i = 0; i < k; i++) { cout << input[i] ; } }