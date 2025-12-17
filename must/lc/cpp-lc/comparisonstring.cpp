#include <bits/stdc++.h>

void Solution() {
  int n;
  std::cin >> n;
  std::string str;
  std::getline(std::cin >> std::ws, str);
  int cost = 0;
  int currentmax= 1;
  for (int i=0; i<n; i++) {
    if (i!=0) {
      if (str[i] == str[i-1]) {
        currentmax++;
      }else {
        cost = std::max(currentmax, cost);
        currentmax= 1;
      }
    }
  }
  cost = std::max(currentmax, cost);
  std::cout << cost + 1 << '\n';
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
