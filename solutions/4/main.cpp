#include <iostream>

using int64 = long long;

int main() {
  int ans = -1;
  for (int i = 100; i < 1000; i++) {
    for (int j = i; j < 1000; j++) {
      std::string s = std::to_string(i * j);
      int ok = 1;
      int left = 0, right = s.size() - 1;
      while (left < right) {
        if (s[left] != s[right]) {
          ok = 0;
          break;
        }
        left++;
        right--;
      }
      if (ok && ans < i * j) {
        ans = i * j;
      }
    }
  }
  std::cout << ans << "\n";
  return 0;
}
