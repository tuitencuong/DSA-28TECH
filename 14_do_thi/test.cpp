#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int n, m;
vector<int> adj[1005];
int visited[1005];
void nhap(){
	cin >> n >> m;
	for(int i = 0; i < m; i++){
		int x, y;
		cin >> x >> y;
		adj[x].push_back(y);
	}
}
void dfs(int u){
	visited[u] = 1;
	for(int v : adj[u]){
		if(!visited[v]){
			dfs(v);
		}
	}
}
int main(){
	ios_base::sync_with_stdio(false);
    	cin.tie(NULL);
    	nhap();
	for(int i = 1; i <= n; i++){
		memset(visited, 0, sizeof(visited));
		dfs(i);
		for(int j = 1; j <= n; j++){
			if(!visited[j]){
				cout << 0;
				return 0;
			}
		}
	}
	cout << 1;
}
