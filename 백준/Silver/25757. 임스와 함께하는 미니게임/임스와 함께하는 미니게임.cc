#include <iostream>
#include <algorithm>
#include <set>
#include <string>
using namespace std;

int main() {
	cin.tie(0)->sync_with_stdio(0);
	int n; char c; cin >> n >> c;
	set<string> s;
	for (int i = 0; i < n; i++) {
		string name; cin >> name;
		s.insert(name);
	}
	int sz = (c == 'Y' ? 1 : (c == 'F' ? 2 : 3));

	cout << s.size() / sz;
}