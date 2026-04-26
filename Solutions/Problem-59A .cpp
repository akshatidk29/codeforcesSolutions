// Word
#include<iostream>
using namespace std;

int main(){string a; cin >> a; int k = a.length();   string lc,uc; int t=0;
for (int i = 0; i < k; i++) { 
  
if (int(a[i]) > 91) { lc +=a[i]; uc +=char(int(a[i])-32); t+=1;}
else                { uc +=a[i]; lc +=char(int(a[i]+32)); t-=1;}  }
 
 if (t>=0) { for(int i = 0; i < k; i++) { cout << lc[i];} } else { for(int i = 0; i < k; i++) { cout << uc[i];}  } }