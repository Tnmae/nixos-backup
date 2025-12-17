#include <bits/stdc++.h>

void Solution() {
  int n, k;
  std::cin >> n >> k;
  std::vector<int> nums(n);
  for (int i=0; i<n; i++) {
    std::cin >> nums[i];
  }
  std::sort(nums.begin(), nums.end());
  int maxSub = 1;
  int currSub = 1;
  for (int i=0; i<n; i++) {
    if (i!=0 && nums[i] - nums[i-1] <= k) {
      currSub++;
    }else {
      maxSub = (maxSub < currSub) ? currSub : maxSub;
      currSub = 1;
    }
  }
  maxSub = (maxSub > currSub ) ? maxSub : currSub;
  std::cout << n - maxSub << '\n';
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
