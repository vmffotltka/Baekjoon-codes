#include <iostream>
#include <algorithm>
#include <set>
#include <string>
using namespace std;

int main() {
	cin.tie(0)->sync_with_stdio(0);
	string s; cin >> s;
	int n = 0, m = 0;
	bool flag = true;
	for (char c : s) {
		if (c == ':') {
			flag = false;
			continue;
		}
		if (flag)
			n = n * 10 + c - '0';
		else
			m = m * 10 + c - '0';
	}
	int a = n, b = m;
	while (true) {
		int c = a % b;
		if (!c) break;
		a = b, b = c;
	}
	cout << n / b << ":" << m / b;
}