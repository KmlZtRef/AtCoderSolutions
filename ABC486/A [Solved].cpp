#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int n;
    string s;
    cin >> n >> s;

    rep(i, n)
    {
        char c = s[i];
        switch (c)
        {
        case 'A':
            cout << "Alpha ";
            break;
        case 'B':
            cout << "Bravo ";
            break;
        case 'C':
            cout << "Charlie ";
        default:
            break;
        }
    }
    cout << endl;

    system("pause");
    return 0;
}