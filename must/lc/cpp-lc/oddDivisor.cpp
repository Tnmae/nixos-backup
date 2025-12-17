#include <bits/stdc++.h>

void Solution() {
  long long int n;
  std::cin >> n;
  while (n>1) {
    if (n%2) {
      std::cout << "YES\n";
      break;
    }
    n = n/2;
  }
  if (n == 1) {
    std::cout << "NO\n";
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
