#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n, a, b;
  cin >> n >> a >> b;
  if (a+b+1 < n || (a == n && b == n)) {
    cout << "Yes\n";
  }else {
    cout << "No\n";
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
