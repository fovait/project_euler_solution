#include <iostream>
#include <map>

using int64 = long long;

int main() {
  std::map<int, int> count;
  int primes[] = {2, 3, 5, 7, 11, 13, 17, 19};
  for (int p : primes) {
    count[p] = 1;
    count[-p] = 0;
  }
  for (int i = 2; i <= 20; i++) {
    int x = i;
    while (x > 1) {
      for (int p : primes) {
        if (x % p == 0) {
          count[-p] += 1;
          x /= p;
          break;
        }
      }
    }
    for (int p : primes) {
      count[p] = std::max(count[p], count[-p]);
      count[-p] = 0;
    }
  }

  int64 ans = 1;
  for (int p : primes) {
    int x = count[p];
    while (x-- > 0) {
      ans *= p;
    }
  }
  std::cout << ans << "\n";
  return 0;
}
