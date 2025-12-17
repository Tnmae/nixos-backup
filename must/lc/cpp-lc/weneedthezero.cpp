#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n;
  cin >> n;
  vector<int> nums(n);
  int result = 0;
  for (int i = 0 ; i < n ; i++ ) {
    cin >> nums[i];
    result ^= nums[i];
  }
  if (n%2 || result == 0) {
    cout << result << '\n';
  }else {
    cout << -1 << '\n';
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
