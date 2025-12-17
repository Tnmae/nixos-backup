#include <bits/stdc++.h>

void Solution(int n) {
  std::vector<int> num(n);
  unsigned int min = -1;
  for (int i=0; i<n; i++) {
    std::cin >> num[i];
    min = (min > std::abs(num[i])) ? std::abs(num[i]) : min;
  }
  std::cout << min << '\n';
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int n;
  std::cin >> n;
  Solution(n);
  return EXIT_SUCCESS;
}
