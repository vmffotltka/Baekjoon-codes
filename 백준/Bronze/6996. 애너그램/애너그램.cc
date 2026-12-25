#include <bits/stdc++.h>
using namespace std;

const int MAX = 'z' - 'a' + 1;

int main() {
	int n; cin >> n;
	while (n--) {
		string s1, s2; cin >> s1 >> s2;
		bool ans = true;
		if (s1.length() != s2.length()) ans = false;
		vector<int> cnt(MAX), cnt2(MAX);
		for (char c : s1) cnt[c - 'a']++;
		for (char c : s2) cnt2[c - 'a']++;
		for (int i = 0; i < MAX; i++) {
			if (cnt[i] != cnt2[i]) {
				ans = false;
				break;
			}
		}

		cout << s1 << " & " << s2 << " are " << (ans ? "anagrams." : "NOT anagrams.") << '\n';
	}
}