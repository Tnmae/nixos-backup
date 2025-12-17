#include <bits/stdc++.h>

void Solution() {
  long long int a, b, n;
  std::cin >> a >> b >> n;
  std::vector<long long int> nums(n);
  for (int i=0; i<n; i++) {
    std::cin >> nums[i];
    if (nums[i] > a) {
      nums[i] = a;
    }
  }
  long long int result = b;
  b=1;
  for (int i=0; i<n; i++) {
    if (nums[i] + b >= a) {
      result += a-1;
    }else {
      result += nums[i];
    }
  }
  std::cout << result << '\n';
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
