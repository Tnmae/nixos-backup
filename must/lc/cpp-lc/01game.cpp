#include <bits/stdc++.h>

using namespace std;

void Solution() {
  string s;
  getline(cin >> ws, s);
  int len = s.size();
  vector<int> freq(2, 0);
  for (int i = 0; i < len; i++) {
    if (s[i] == '0') {
      freq[0]++;
    }else {
      freq[1]++;
    }
  }
  int min = (freq[0] < freq[1]) ? freq[0] : freq[1];
  if (min%2) {
    cout << "DA\n";
  }else {
    cout << "NET\n";
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
