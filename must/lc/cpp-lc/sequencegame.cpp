#include <bits/stdc++.h>

void Solution(int n) {
  std::vector<int> num(n);
  for (int i=0; i<n; i++) {
    std::cin >> num[i];
  }
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int n;
  std::cin >> n;
  Solution(n);
  return EXIT_SUCCESS;
}
