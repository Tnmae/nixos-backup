#include <bits/stdc++.h>

void Solution() {
  int n;
  std::cin >> n;
  std::vector<int> nums(n);
  for (int i=0; i<n; i++) {
    std::cin >> nums[i];
  }
  for (int i=0; i<n; i++) {
    if (nums[i]==1) {
      nums[i]++;
    }
  }
  for (int i=1; i<n; i++) {
    if (!(nums[i]%nums[i-1])) {
      nums[i]++;
    }
  }
  for (int i=0; i<n; i++) {
    std::cout << nums[i] << " ";
  }
  std::cout << '\n';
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
