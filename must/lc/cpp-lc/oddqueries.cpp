#include <bits/stdc++.h>

void Solution() {
  int n, internalTests;
  std::cin >> n >> internalTests;
  std::vector<int> nums(n);
  std::vector<int> prefixSum(n+1, 0);
  int total = 0;
  for (int i=0; i<n; i++) {
    std::cin >> nums[i];
    total += nums[i];
    prefixSum[i+1] = total;
  }
  std::vector<int> indices(internalTests * 3);
  for (int i=0; i<internalTests * 3; i+=3) {
    std::cin >> indices[i] >> indices[i+1] >> indices[i+2];
  }
  for (int i=0; i<internalTests * 3; i+=3) {
    int ind1 = indices[i];
    int ind2 = indices[i+1];
    int num = indices[i+2];
    int result = (ind2 - ind1 + 1) * num;
    int diff = prefixSum[ind2] - prefixSum[ind1-1];
    result = total - diff + result;
    std::string str = (result % 2) ? "YES" : "NO";
    std::cout << str << '\n';
  }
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
