// Set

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
 
        long l, r, k;
        cin >> l >> r >> k;
 
        long ans = (r / k) - l + 1;
 
        if (ans > 0)
        {
            cout << ans << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }
 
    return 0;
}