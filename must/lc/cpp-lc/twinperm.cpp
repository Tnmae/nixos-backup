#include <bits/stdc++.h>

void Solution() {
  int n;
  std::cin >> n;
  std::vector<int> perm(n);
  std::vector<int> twinPerm(n);
  for (int i=0; i<n; i++) {
    std::cin >> perm[i];
  }
  for (int i=0; i<n; i++) {
    std::cout << n + 1 - perm[i] << " ";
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
