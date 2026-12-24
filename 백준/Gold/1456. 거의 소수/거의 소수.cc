#include <iostream>
#include <algorithm>
#include <set>
#include <string>
#include <climits>
#include <vector>
#include <cstring>
using namespace std;
using ll = long long;

const ll MAX = 10000001;
bool isPrime[MAX];

int main() {
	cin.tie(0)->sync_with_stdio(0);
	vector<ll> v;
	memset(isPrime, true, sizeof isPrime);
	for (ll i = 2; i < MAX; i++) {
		if (!isPrime[i]) continue;
		ll pre = i;
		for (ll j = i * i; j < MAX * MAX && j / i == pre; j *= i) {
			v.push_back(j);
			pre = j;
		}
		for (int j = i * 2; j < MAX; j += i)
			isPrime[j] = false;
	}
	sort(v.begin(), v.end());

	ll a, b; cin >> a >> b;
	int idx1 = lower_bound(v.begin(), v.end(), a) - v.begin();
	int idx2 = lower_bound(v.begin(), v.end(), b + 1) - v.begin();
	cout << idx2 - idx1;
}