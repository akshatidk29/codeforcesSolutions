// Sequence Game


// #include <iostream>
// #include <deque>
// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(NULL);

//     int t;
//     cin >> t;

//     while (t--)
//     {
//         int n, k, temp = 0, p = 0;
//         cin >> n;

//         deque<int> dq;

//         for (int i = 0; i < n; ++i)
//         {
//             cin >> k;

//             if (k < temp)
//             {
//                 dq.emplace_back(k);  
//                 dq.emplace_back(k); 
//                 ++p;
//             }
//             else
//             {
//                 dq.emplace_back(k); 
//             }

//             temp = k;
//         }

//         cout << n + p << endl;

//         for (auto z : dq)
//         {
//             cout << z << ' ';
//         }
//         cout << endl;
//     }

//     return 0;
// }





#include <iostream>
#include <vector>
using namespace std;

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {

        int n, k, temp = 0, p = 0;
        vector<int> v;

        v.reserve( 2*n );
        v.shrink_to_fit();

        cin >> n;

        for (int i = 0; i < n; ++i)
        {
            cin >> k;

            if (k < temp)
            {
                v.emplace_back(k);
                v.emplace_back(k);
                ++p;
            }

            else
            {
                v.emplace_back(k);
            }

            temp = k;
        }

        cout << n + p << endl;
        
        for (auto z : v)
        {
            cout << z << ' ';
        }
        cout << endl;
    }

    return 0;
}