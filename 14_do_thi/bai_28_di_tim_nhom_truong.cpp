#include<bits/stdc++.h>
using namespace std;
int n, m;
vector<int> parent, sz, degree;
vector<vector<int>> groups;
int find(int u) {
    if (u == parent[u]) return u;
    return parent[u] = find(parent[u]);
}
void Union(int u, int v) {
    u = find(u);
    v = find(v);
    if (u != v) {
        if (sz[u] < sz[v]) swap(u, v);
        parent[v] = u;
        sz[u] += sz[v];
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n >> m;
    parent.resize(n + 1);
    sz.resize(n + 1, 1);
    degree.resize(n + 1, 0);
    for (int i = 1; i <= n; i++) parent[i] = i;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        Union(u, v);
        degree[u]++;
        degree[v]++;
    }
    map<int, vector<int>> group_map;
    for (int i = 1; i <= n; i++) {
        int leader = find(i);
        group_map[leader].push_back(i);
    }

    vector<int> leaders;
    for (auto &g : group_map) {
        vector<int> &members = g.second;
        int best_leader = members[0];
        for (int member : members) {
            if (degree[member] > degree[best_leader] ||
                (degree[member] == degree[best_leader] && member < best_leader)) {
                best_leader = member;
            }
        }
        leaders.push_back(best_leader);
    }

    sort(leaders.begin(), leaders.end());

    for (int leader : leaders) {
        cout << leader << " ";
    }
    return 0;
}
