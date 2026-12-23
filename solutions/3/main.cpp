#include <cmath>
#include <iostream>
#include <vector>

using int64 = long long;

std::vector<int> get_factors(int N) {
  std::vector<int> is_prime(N + 1, 1);
  std::vector<int> primes;
  for (int i = 2; i <= N; i++) {
    if (is_prime[i] == 1) {
      primes.push_back(i);
    }
    for (int p : primes) {
      if (1LL * p * i > N)
        break;
      is_prime[p * i] = 0;
      if (i % p == 0)
        break;
    }
  }
  return primes;
}

int main() {
  int64 number = 600851475143;
  int N = 775147;
  std::vector<int> primes = get_factors(N);
  std::reverse(primes.begin(), primes.end());
  int ans = 1;
  for (int p : primes) {
    if (number % p == 0) {
      ans = p;
      break;
    }
  }
  std::cout << ans << "\n";
  return 0;
}
