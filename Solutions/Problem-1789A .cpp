//  Serval and Mocha's Array

#include <iostream>
#include <vector>
#include<numeric>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--)
    {
        int n, k ;
        cin >> n;
 
        vector<int> vec;
        vec.reserve(n);
 
        for(int i = 0; i < n; ++i)
        {
            cin >> k;
            vec.emplace_back(k);
        }
 
        int hcf = vec[0], temp;
 
        for (int i = 0; i < n; ++i)
        {
            for (int j = i + 1; j < n; ++j)
            {
                temp = gcd(vec[i], vec[j]);
 
                if (temp < hcf)
                {
                    hcf = temp;
                }
                else if (temp == 1)
                {
                    break;
                }
            }
 
            if (hcf == 1)
            {
                break;
            }
        }
 
        if (hcf <= 2)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
 
    return 0;
}

// int gcd(int a, int b)
// {

//     while (true)
//     {

//         if (a == 1 || b == 1)
//         {
//             return 1;
//         }

//         else if (a == 0)
//         {
//             return b;
//         }
//         else if (b == 0)
//         {
//             return a;
//         }

//         else if (a > b)
//         {
//             a = a % b;
//         }
//         else if (a < b)
//         {
//             b = b % a;
//         }
//         else
//         {
//             return a;
//         }
//     }
// }