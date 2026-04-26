// AB Balance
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

        string s;
        cin >> s;

        int a = s.size();

        if (s[0] == s[a - 1])
        {
            cout << s << endl;
        }
        else if (s[0] == 'a' && s[a - 1] == 'b')
        {
            s[0] = 'b';
            cout << s << endl;
        }
        else
        {
            s[0] = 'a';
            cout << s << endl;
        }
    }

    return 0;
}