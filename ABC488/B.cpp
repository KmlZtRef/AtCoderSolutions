#include <bits/stdc++.h>

#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    string s;
    cin >> s;

    map<char, int> m;
    int size = (int)s.size();
    rep(i, size)
    {
        char c = s[(size_t)i];
        m[c] = 1;
    }

    for (auto &[k, v] : m)
    {
        cout << k;
    }

    cout << endl;

    system("pause");
    return 0;
}