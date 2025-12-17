#include <bits/stdc++.h>

void Solution() {
  long long int a, b;
  std::cin >> a >> b;
  long long int absDiff = std::abs(a-b);
  if (absDiff) {
    long long int a1 = a%absDiff;
    long long int a2 = absDiff - a1;
    if (a1 > a2) {
      std::cout << absDiff << " " << a2 << '\n';
    }else {
      std::cout << absDiff << " " << a1 << '\n';
    }
  }else {
    std::cout << 0 << " " << 0 << '\n';
  }
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
