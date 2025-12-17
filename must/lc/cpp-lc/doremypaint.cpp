#include <bits/stdc++.h>

void Solution(int n) {
  std::vector<int> nums(n);
  int num1 = -1;
  int num2 = -1;
  int num1Freq = 0;
  int num2Freq = 0;
  bool twoPlus = false;
  for (int i=0; i<n; i++) {
    std::cin >> nums[i];
    if (i==0) {
      num1 = nums[i];
    }
    if (!(num1 ^ nums[i])) {
      num1Freq++;
    }else if (!(num2 ^ nums[i])) {
      num2Freq++;
    }else {
      if (num2 < 0) {
        num2 = nums[i];
        num2Freq++;
      }else {
        twoPlus = true;
      }
    }
  }
  if (!twoPlus) {
    if (n%2 == 0 && (num1Freq == num2Freq || num1Freq == n)) {
      std::cout << "YES" << '\n';
    }else if (n%2==1 && (std::abs(num1Freq - num2Freq) == 1 || num1Freq == n)) {
      std::cout << "YES" << '\n';
    }else {
      std::cout << "NO" << '\n';
    }
  }else {
    std::cout << "NO" << '\n';
  }
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) {
    int n;
    std::cin >> n;
    Solution(n);
  }
  return EXIT_SUCCESS;
}
