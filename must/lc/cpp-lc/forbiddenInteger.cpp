#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n, k, x;
  cin >> n >> k >> x;
  if (x==1) {
    if ( k == 1 || ( k == 2 && n%k == 1)) {
      cout << "NO\n";
      return;
    }else {
      cout << "YES\n";
      if (n%2) {
        int len = n/2 - 1;
        cout << len + 1 << '\n';
        for (int i = 0 ; i < len ; i++) {
          cout << 2 << " ";
        }
        cout << 3 << " ";
        return;
      }else {
        int len = n/2;
        cout << len << '\n';
        for (int i = 0 ; i < len ; i++) {
          cout << 2 << " ";
        }
        cout << '\n';
        return;
      }
    }
  }else {
    cout << "YES\n" << n << '\n';
  }
  for (int i = 0 ; i < n ; i++) {
    cout << 1 << " ";
  }
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
