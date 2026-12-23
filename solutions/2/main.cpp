#include <iostream>

using int64 = long long;

int main() {
  int64 ans = 2;
  int f1 = 1, f2 = 2;
  while (f2 <= 4'000'000) {
    std::cout << "f1: " << f1 << ", f2: " << f2 << "\n";
    f2 += f1;
    f1 = f2 - f1;
    if (f2 % 2 == 0) {
      ans += f2;
    }
  }
  std::cout << ans << "\n";
  return 0;
}
