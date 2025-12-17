#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n;
  cin >> n;
  vector<int> nums(n);
  for (int i = 0 ; i < n ; i++ ) {
    cin >> nums[i];
  }
  int operations = 0;
  for (int i = 1 ; i < n ; i++ ) {
    if (nums[i-1]%2 == nums[i]%2) {
      operations++;
    }
  }
  cout << operations << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
