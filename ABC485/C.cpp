#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int n;
    cin >> n;

    int prev = -1;
    vector<int> K, S;
    int k = 0;
    rep(i, n)
    {
        int c;
        cin >> c;
        if (prev != c)
        {
            prev = c;
            rep(j, k + 1)
                S.push_back(k + 1);
            k = 0;
            K.push_back(k);
        }
        else
        {
            K.push_back(k++);
        }
    }

    for (const auto &s : S)
    {
        cout << s << ' ';
    }
    cout << endl;

    rep(i, S.size())
    {
        int s = S[i];
        cout << s << endl;
    }

    cout << endl;

    system("pause");
    return 0;
}
