#include <bits/stdc++.h>
#include <map>

void Solution() {
  int n, k;
  std::cin >> n >> k;
  std::string s;
  std::getline(std::cin >> std::ws, s);
  std::map<char, int> freq;
  for (int i=0; i<n; i++) {
    freq[s[i]]++;
  }
  int odd_frequency = 0;
  for (std::map<char, int>::iterator iter= freq.begin(); iter!=freq.end(); iter++) {
    if (iter->second%2) {
      odd_frequency++;
    }
  }
  if (odd_frequency > k+1) {
    std::cout << "NO\n";
  }else {
    std::cout << "YES\n";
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
