#include <bits/stdc++.h>

void Solution() {
  int n;
  std::cin >> n;
  std::vector<long long int> s(n);
  int zeros = 0;
  for (int i = 0; i < n; i++) {
    std::cin >> s[i];
    if (s[i]==0) {
      zeros++;
    }
  }
  if (zeros == n) {
    std::cout << 0 << '\n';
    return;
  }

  int left = 0;
  int right = n-1;
  while (s[left]==0) left++;
  while (s[right]==0) right--;

  bool foundZero = false;
  for (int i = left; i <= right; i++) {
    if (s[i]==0) {
      foundZero = true;
    }
  }
  if (foundZero) {
    std::cout << 2 << '\n';
  }else {
    std::cout << 1 << '\n';
  }
}

int main(int argc, char **argv) {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) {
    Solution();
  }
  return EXIT_SUCCESS;
}
