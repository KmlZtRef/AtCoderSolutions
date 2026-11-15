#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int k;
    cin >> k;

    int min = 10;
    int nine = 0;
    rep(i, k)
    {
        int a;
        cin >> a;
        if (a == 9)
            nine = 1;
        if (min > a)
            min = a;
    }

    cout << (nine == 1 ? min : -1) << endl;

    system("pause");
    return 0;
}