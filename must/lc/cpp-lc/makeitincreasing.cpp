#include <bits/stdc++.h>

void Solution() {
  int n;
  std::cin >> n;
  std::vector<int> nums(n);
  int operations = 0;
  bool isPossible = true;
  for (int i=0; i<n; i++) {
    std::cin >> nums[i];
    if (i>nums[i]) {
      isPossible = false;
      operations = -1;
    }
  }
  if (isPossible) {
    for (int i=n-1; i>=1; i--) {
      while (nums[i-1] >= nums[i]) {
        nums[i-1] = (int)(nums[i-1]/2);
        if (nums[i-1] == 0 && (i-1)!=0) {
          operations = -1;
          std::cout << -1 << '\n';
          return;
        }
        operations++;
      }
    }
  }
  std::cout << operations << '\n';
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) {
    Solution();
  }
  return EXIT_SUCCESS;
}
