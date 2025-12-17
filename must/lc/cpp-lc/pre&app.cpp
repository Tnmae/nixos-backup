#include <bits/stdc++.h>

void Solution() {
  int n;
  std::cin >> n;
  std::string bin;
  std::getline(std::cin >> std::ws, bin);
  int iter = (int)n/2;
  int result = n;
  if (n%2) {
    for (int i=0; i<iter; i++) {
      if ((bin[i] == '1' && bin[n-1-i] == '0') || (bin[i] == '0' && bin[n-1-i] == '1')) {
        result -= 2;
      }else {
        break;
      }
    }
  }else {
    for (int i=0; i<iter; i++) {
      if ((bin[i] == '1' && bin[n-1-i] == '0') || (bin[i] == '0' && bin[n-1-i] == '1')) {
        result -= 2;
      }else {
        break;
      }
    }
  }
  std::cout << result << '\n';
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
