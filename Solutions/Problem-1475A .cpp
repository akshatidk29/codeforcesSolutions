//  Odd Divisor

// #include<iostream>
// using namespace std;

// int main() { int t; __int64 n; cin >> t;
// for(int i = 0; i < t; ++i) {   cin >> n ;

// if      (  n == 2  ) { cout << "NO"  << endl; continue; }
// else if ( n%2 == 1 ) { cout << "YES" << endl; continue; }
// else if ( n%4 == 2 ) { cout << "YES" << endl; continue; }

// while(n>2) { if(n%2 == 1) { cout << "YES" <<  endl; break; } n/=2;  }  if(n==2) {cout << "NO" << endl; }  }  }

#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        while (n)
        {

            if (n == 1)
            {
                cout << "NO" << endl;
                break;
            }
            else if (n % 2 == 1)
            {
                cout << "YES" << endl;
                break;
            }

            n /= 2;
        }
    }

    return 0;
}