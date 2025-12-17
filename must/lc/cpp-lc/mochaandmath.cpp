#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n;
  cin >> n;
  vector<int> nums(n);
  cin >> nums[0];
  int result = nums[0];
  for (int i = 1; i < n; i++) {
    cin >> nums[i];
    result = result & nums[i];
  }
  std::cout << result << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
