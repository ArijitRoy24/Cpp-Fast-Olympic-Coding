#include <bits/stdc++.h>
using namespace std;

#define all(x) (x).begin(), (x).end()
#define int long long

const int N = 1e6+5,
vector<bool>isprime(N, 1);
void sieve(){
	isprime[0] = isprime[1] = 1;
	for (int i = 2; i*i<=N; i++){
		if (isprime[i]){
			for (int j = i*i; j<N; j+=i){
				isprime[j] = 0;
			}			
		}
	}
}
void solve(){
	int n; cin >> n;
	vector<int>v(n)	;
	for (int i =0; i<n; i++) cin >> v[i];
	for (auto &it: v) cout << it << " ";
		cout <<nline;
	while(v.size()){
		v.pop_back();
	}
}
int32_t main(){
	int t = 1;
	cin >> t;
	// sieve();
	while(t--){
		solve();
	}
}