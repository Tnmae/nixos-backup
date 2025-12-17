#include <bits/stdc++.h>

void Solution() {
  int n, k;
  std::cin >> n >> k;
  int len = n*k;
  std::vector<int> nums(len);
  for (int i = 0; i < len ; i++) {
    std::cin >> nums[i];
  }
  long long int result = 0;
  int jump = n/2 + 1;
  for (int i = 1 ; i <= k ; i++) {
    result += nums[len - i * jump];
  }
  std::cout << result << '\n';
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
