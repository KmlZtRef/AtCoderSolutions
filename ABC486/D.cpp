#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))
#define ull unsigned long long

using namespace std;

typedef pair<int, int> coord;

int main()
{
    int n;
    cin >> n;
    vector<int> l, p;
    rep(i, n)
    {
        int l_, p_;
        cin >> l_ >> p_;
        l.push_back(l_);
        p.push_back(p_);
    }

    // dijkstra
    map<coord, ull> dist;
    priority_queue<pair<ull, coord>, vector<pair<ull, coord>>, greater<>> pq;
    dist[{0, 1}] = 0;
    pq.push({0, {0, 1}});
    while (!pq.empty())
    {
        auto [d, v] = pq.top();
        pq.pop();

        if (d > dist[v])
            continue;

        vector<pair<coord, ull>> next;

        next.push_back({{v.first + 1, v.second}, 0});
        if (l[v.first] >= v.second)
            next.push_back({{v.first + 1, v.second + 1}, (ull)p[v.first + 1]});

        for (auto [vert, cost] : next)
        {
            if (dist[v] + cost < dist[vert])
            {
                dist[vert] = dist[v] + cost;
                pq.push({dist[vert], vert});
            }
        }
    }

    if (dist.count({n, l[n - 1]}))
        cout << dist[{n, l[n - 1]}] << endl;
    else
        cout << -1 << endl;

    system("pause");
    return 0;
}