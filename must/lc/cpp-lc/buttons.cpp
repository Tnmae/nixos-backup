#include <bits/stdc++.h>

void Solution() {
  int a, b, c;
  std::cin >> a >> b >> c;
  if (a==b) {
    if (c%2 == 1) {
      std::cout << "First\n";
    }else {
      std::cout << "Second\n";
    }
  }else if (a>b) {
    std::cout << "First\n";
  }else {
    std::cout << "Second\n";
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
