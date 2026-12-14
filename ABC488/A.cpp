#include <bits/stdc++.h>

#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    string s, t, u;
    cin >> s >> t >> u;

    bool ans = ((s[0] == u[0] || s[1] == u[0]) && (t[0] == u[1] || t[1] == u[1]));

    cout << (ans ? "Yes" : "No") << endl;

    system("pause");
    return 0;
}