//  Forked!

#include <iostream>
#include <set>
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

        int a, b, x1, y1, x2, y2;

        cin >> a >> b >> x1 >> y1 >> x2 >> y2;

        set<pair<int, int>> sett;
        if (a != b)
        {

            set<pair<int, int>> sett = {{x1 + a, y1 + b}, {x1 - a, y1 + b}, {x1 + a, y1 - b}, {x1 - a, y1 - b}, {x1 + b, y1 + a}, {x1 - b, y1 + a}, {x1 + b, y1 - a}, {x1 - b, y1 - a}, {x2 + a, y2 + b}, {x2 - a, y2 + b}, {x2 + a, y2 - b}, {x2 - a, y2 - b}, {x2 + b, y2 + a}, {x2 - b, y2 + a}, {x2 + b, y2 - a}, {x2 - b, y2 - a}};
            cout << 16 - sett.size() << endl;
        }

        else
        {
            set<pair<int, int>> sett = {{x1 + a, y1 + b}, {x1 - a, y1 + b}, {x1 + a, y1 - b}, {x1 - a, y1 - b}, {x2 + a, y2 + b}, {x2 - a, y2 + b}, {x2 + a, y2 - b}, {x2 - a, y2 - b}};

            cout << 8 - sett.size() << endl;
        }
    }

    return 0;
}


// In unordered set, needs to do hashing to let it store pair of integers

// #include <iostream>
// #include <unordered_set>
// #include <utility>
// using namespace std;

// struct pair_hash {
//     template <class T1, class T2>
//     std::size_t operator () (const std::pair<T1, T2> &pair) const {
//         return std::hash<T1>()(pair.first) ^ std::hash<T2>()(pair.second);
//     }
// };

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(NULL);
//     cout.tie(NULL);

//     int t;
//     cin >> t;
//     while (t--)
//     {

//         int a, b, x1, y1, x2, y2;

//         cin >> a >> b >> x1 >> y1 >> x2 >> y2;

//         unordered_set<pair<int, int>, pair_hash> sett;
//         if (a != b)
//         {

//             unordered_set<pair<int, int>, pair_hash> sett = {{x1 + a, y1 + b}, {x1 - a, y1 + b}, {x1 + a, y1 - b}, {x1 - a, y1 - b}, {x1 + b, y1 + a}, {x1 - b, y1 + a}, {x1 + b, y1 - a}, {x1 - b, y1 - a}, {x2 + a, y2 + b}, {x2 - a, y2 + b}, {x2 + a, y2 - b}, {x2 - a, y2 - b}, {x2 + b, y2 + a}, {x2 - b, y2 + a}, {x2 + b, y2 - a}, {x2 - b, y2 - a}};
//             cout << 16 - sett.size() << endl;
//         }

//         else
//         {
//             unordered_set<pair<int, int>, pair_hash> sett = {{x1 + a, y1 + b}, {x1 - a, y1 + b}, {x1 + a, y1 - b}, {x1 - a, y1 - b}, {x2 + a, y2 + b}, {x2 - a, y2 + b}, {x2 + a, y2 - b}, {x2 - a, y2 - b}};

//             cout << 8 - sett.size() << endl;
//         }
//     }

//     return 0;
// }