#include <bits/stdc++.h>

void Solution() {
  int n;
  std::cin >> n;
  std::vector<int> nums(n);
  bool isZero = true;
  int result = 0;
  for (int i=0; i<n; i++) {
    std::cin >> nums[i];
    result = result ^ nums[i];
    if (nums[i]!=0) {
      isZero = false;
    }
  }
  if (isZero) {
    std::cout << 0 << '\n';
  }
  else if (!result) {
    std::cout << 1 << '\n';
    std::cout << 1 << " " << n << '\n';
  }else {
    if (n%2) {
    std::cout << 4 << '\n';
    std::cout << 1 << " " << n-1 << '\n';
    std::cout << 1 << " " << n-1 << '\n';
    std::cout << 2 << " " << n << '\n';
    std::cout << 2 << " " << n << '\n';
    }else {
    std::cout << 2 << '\n';
    std::cout << 1 << " " << n << '\n';
    std::cout << 1 << " " << n << '\n';
    }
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
