#include <bits/stdc++.h>

void Solution(int n) {
  std::vector<int> permutation(n);
  int min;
  for (int i=0; i<n; i++) {
    std::cin >> permutation[i];
    if (i==0) {
      min = permutation[0];
    }else {
      min = (permutation[i] < min) ? permutation[i] : min;
    }
  }
  if (min == permutation[0]) {
    std::cout << "YES" << '\n';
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
