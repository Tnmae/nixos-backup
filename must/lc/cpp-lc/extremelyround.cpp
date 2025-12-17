#include <bits/stdc++.h>

using namespace std;

void Solution() {
  string n;
  cin >> n;
  int digits = n.size();
  int result = (digits - 1)*9 + (n[0] - 48);
  cout << result << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
