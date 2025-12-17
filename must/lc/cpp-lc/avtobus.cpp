#include <bits/stdc++.h>

using namespace std;

using ll = long long;

void Solution() {
  ll n;
  cin >> n;
  if (n%2 || n<4) {
    cout << -1 << '\n';
  }else {
    ll max = n/4;
    ll min;
    if (n%6) {
      min = abs(n/6) + 1;
    }else {
      min = n/6;
    }
    cout << min << " " << max << '\n';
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
