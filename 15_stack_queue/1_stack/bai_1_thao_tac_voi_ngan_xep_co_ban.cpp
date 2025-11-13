#include<bits/stdc++.h>
using namespace std;
#define ll long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int main(){
    cuongmixi;
    int n; cin >> n;
 	stack<int> st;
 	while (n--){
 		string s; cin >> s;
 		if (s == "push"){
 			int x; cin >> x;
 			st.push(x);
 		}
 		else if (s == "pop"){
 			if (!st.empty()) st.pop();
 		}
 		else {
 			if (st.empty()) cout << "EMPTY\n";
 			else {
 				vector<int> v;
 				while (!st.empty()){
 					v.push_back(st.top());
 					st.pop();
 				}
 				for (int i = v.size() - 1; i >= 0; i--){
 					cout << v[i] << ' ';
 					st.push(v[i]);
 				}
 				cout << endl;
 			}
 		}
 	}   
}