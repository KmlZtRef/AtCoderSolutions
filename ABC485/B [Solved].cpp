#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    int drain = -1, faucet = -1;

    rep(i, n)
    {
        string s;
        cin >> s;
        bool f = true;
        rep(j, m)
        {
            char c = s[j];
            if (c == 'x')
            {
                drain = j + 1;
            }
            else
            {
                f = false;
            }
        }
        if (f)
            faucet = i + 1;
    }

    if (faucet == -1)
        cout << "Drain " << drain << endl;
    else
        cout << "Faucet " << faucet << endl;

    system("pause");
    return 0;
}