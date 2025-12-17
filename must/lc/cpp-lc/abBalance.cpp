#include <bits/stdc++.h>

using namespace std;

void Solution() {
  string s;
  cin >> s;
  int len = s.size();
  if (s[0] != s[len - 1]) {
    s[0] = s[0]=='a' ? 'b' : 'a';
  }
  std::cout << s << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
