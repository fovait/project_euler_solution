#include <iostream>

using int64 = long long;

int main() {
  int N = 1000;
  int ans = 0;
  for (int i = 1; i < N; i++) {
    if (i % 3 == 0 || i % 5 == 0) {
      ans += i;
    }
  }
  std::cout << ans << "\n";
  return 0;
}
