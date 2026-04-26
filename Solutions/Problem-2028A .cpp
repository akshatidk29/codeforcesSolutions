// Alice's Adventures in "Chess"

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
        int n, a, b;
        cin >> n >> a >> b;

        string s;
        cin >> s;

        int x = 0, y = 0;

        bool isReach = false;
        for (int i = 0; i < 15; ++i)
        {
            for (char z : s)
            {
                if (z == 'N')
                {
                    ++y;
                }
                else if (z == 'E')
                {
                    ++x;
                }
                else if (z == 'S')
                {
                    --y;
                }
                else
                {
                    --x;
                }
                if (x == a && y == b)
                {
                    isReach = true;
                    break;
                }
            }
            if (isReach)
            {
                break;
            }
        }
        if (isReach)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}




// #include <iostream>
// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(NULL);
//     cout.tie(NULL);

//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n, a, b;
//         cin >> n >> a >> b;

//         string s;
//         cin >> s;

//         int x = 0, y = 0;
//         bool isReach = false;

//         for (char z : s)
//         {
//             if (z == 'N')
//                 ++y;
//             else if (z == 'E')
//                 ++x;
//             else if (z == 'S')
//                 --y;
//             else if (z == 'W')
//                 --x;

//             if ( x == a && y==b) { isReach = true; break; }
//         }

//         if (x == 0 && y == 0)
//         {

//             for (char z : s)
//             {
//                 if (z == 'N')
//                     --b;
//                 else if (z == 'E')
//                     --a;
//                 else if (z == 'S')
//                     ++b;
//                 else if (z == 'W')
//                     ++a;

//                 if (a == 0 && b == 0)
//                 {
//                     isReach = true;
//                     break;
//                 }
//             }

//             if (!isReach)
//             {
//                 cout << "NO" << endl;
//                 continue;
//             }
//             else
//             {
//                 cout << "YES" << endl;
//                 continue;
//             }
//         }

//         int _a_ = a, _b_ = b;
//         for (int i = 0; !isReach; ++i)
//         {
//             char z = s[i % n];

//             if (z == 'N')
//                 --_b_;
//             else if (z == 'E')
//                 --_a_;
//             else if (z == 'S')
//                 ++_b_;
//             else if (z == 'W')
//                 ++_a_;

//             if (_a_ == 0 && _b_ == 0)
//             {
//                 isReach = true;
//                 break;
//             }

//             if (_a_ < 0 || _b_ < 0)
//             {

//                 bool found = false;

//                 int p = n;

//                 for (int j = i+1; p-- ; ++j)
//                 {
//                     char step = j%n;

//                     if (step == 'N')
//                         --_b_;
//                     else if (step == 'E')
//                         --_a_;
//                     else if (step == 'S')
//                         ++_b_;
//                     else if (step == 'W')
//                         ++_a_;

//                     if (_a_ == 0 && _b_ == 0)
//                     {
//                         isReach = true;
//                         found = true;
//                         break;
//                     }
//                 }
//                  if (!isReach) { break;}

//             }
//         }

//         if (!isReach)
//         {
//             cout << "NO" << endl;
//         }
//         else
//         {
//             cout << "YES" << endl;
//         }
//     }

//     return 0;
// }
