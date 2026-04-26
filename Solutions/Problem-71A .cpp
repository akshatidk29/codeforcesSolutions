// Way Too Long Words
#include<iostream>
using namespace std;

int main() {
int a; cin >> a;
string input[a];
for(int i = 0; i < a; i++) { cin >> input[i];}

for(int i = 0; i < a; i++) { int l = input[i].length();
                             if   (l <= 10) { cout << input[i] << endl;}
                             else { cout << input[i][0] << l-2 << input[i][l-1] << endl ;  }} }