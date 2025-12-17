#include <bits/stdc++.h>

using namespace std;

void Solution() {
  long long n , k;
  cin >> n >> k;
  if (n%2 == 0 || (n-k)%2 == 0) {
    cout << "YES\n";
  }else {
    cout << "NO\n";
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
