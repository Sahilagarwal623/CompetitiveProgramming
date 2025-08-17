#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll explore(const vector<vector<ll>> &graph, ll start, ll node, ll parent)
{
    ll count = 0;
    for (ll neighbor : graph[node])
    {
        if (neighbor != parent)
        {
            count += explore(graph, start, neighbor, node);
        }
    }
    if (graph[node].size() == 1 && parent == start)
        return 0;
    if (graph[node].size() == 1 && parent != -1)
        return 1;
    return count;
}

void process()
{
    ll nodes;
    cin >> nodes;
    vector<vector<ll>> graph(nodes);
    vector<ll> leafCount(nodes, 0);

    for (ll i = 0; i < nodes - 1; i++)
    {
        ll a, b;
        cin >> a >> b;
        a--, b--;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    for (ll i = 0; i < nodes; i++)
    {
        for (ll neighbor : graph[i])
        {
            if (graph[neighbor].size() == 1)
            {
                leafCount[i]++;
            }
        }
    }

    ll maxLeaf = *max_element(leafCount.begin(), leafCount.end());
    queue<ll> q;
    for (ll i = 0; i < nodes; i++)
    {
        if (leafCount[i] == maxLeaf)
        {
            q.push(i);
            break;
        }
    }

    ll result = LLONG_MAX;
    while (!q.empty())
    {
        result = min(result, explore(graph, q.front(), q.front(), -1));
        q.pop();
    }
    // cout<<"outupt: ";
    cout << result << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int testCases;
    cin >> testCases;
    while (testCases--)
    {
        process();
    }
    return 0;
}
