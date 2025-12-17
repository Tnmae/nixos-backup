#include <bits/stdc++.h>

void Solution(int n, int k) {
  std::vector<int> num(n);
  bool includes = false;
  for (int i=0; i<n; i++) {
    std::cin >> num[i];
    if (k == num[i]) {
      includes = true;
    }
  }
  if (includes) {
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
    int n, k;
    std::cin >> n >> k;
    Solution(n, k);
  }
  return EXIT_SUCCESS;
}
