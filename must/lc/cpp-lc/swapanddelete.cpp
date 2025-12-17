#include <bits/stdc++.h>

using namespace std;

void Solution() {
  string s;
  getline(cin >> ws, s);
  int cost;
  vector<int> freq(2, 0);
  int len = s.size();
  for (int i = 0; i < len ; i++)
    freq[s[i] - '0']++;
  if (freq[0] == freq[1]) cost = 0;
  else {
    string t;
    for (int i = 0; i < len ; i++ ) {
      if (s[i] == '1' && freq[0]>0) {
        t.push_back('0');
        freq[0]--;
      }else if (s[i] == '0' && freq[1]>0){
        t.push_back('1');
        freq[1]--;
      }else {
        break;
      }
    }
    cost = len - t.size();
  }
  cout << cost << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
