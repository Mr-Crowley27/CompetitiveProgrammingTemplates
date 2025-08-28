#include<bits/stdc++.h>
using namespace std;

using ll = long long;
/**
 * Get all divisors of a number n 
 * complexity O(sqrt(n)) 
 */
vector<ll> get_divisors(ll n) {
  vector<ll> divs;
  for (int i = 1; 1LL * i * i <= n; i++) {
    if (n % i == 0) {
      divs.push_back(i);
      if (i != n / i) {
        divs.push_back(n / i);
      }
    }
  }
  sort(divs.begin(), divs.end());
  return divs;
}
/**
 * check a number n is prime or not 
 * complexity o(sqrt(n)) ; 
 */
bool isPrime(int n) {
    if (n <= 1) return false;       
    if (n == 2 || n == 3) return true; 
    if (n % 2 == 0 || n % 3 == 0) return false; 
    for (int i = 5; i <= std::sqrt(n); i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }

    return true;
}
/**
 * get all distincts prime divisors of a number n 
 * complexity O(sqrt(n))
 */
std::vector<ll> getPrimeDivisors(ll n) {
  std::vector<ll> primes;
  if (n % 2 == 0) {
      primes.push_back(2);
      while (n % 2 == 0)
          n /= 2;
  }
  for (int i = 3; i * i <= n; i += 2) {
      if (n % i == 0) {
          primes.push_back(i);
          while (n % i == 0)
              n /= i;
      }
  }
  if (n > 1)
      primes.push_back(n);

  return primes;
}
/**
 * get all prime divisors of a number n with their occurence 
 * complexity O(sqrt(n)); 
 */
std::vector<ll> getPrimeDivisorsWithOccurrences(ll n) {
  std::vector<ll> primes;
  while (n % 2 == 0) {
      primes.push_back(2);
      n /= 2;
  }
  for (int i = 3; i * i <= n; i += 2) {
      while (n % i == 0) {
          primes.push_back(i);
          n /= i;
      }
  }
  if (n > 1)
      primes.push_back(n);

  return primes;
}
/**
 * sieve : generate all divisors of all numbers from 1 to N 
 */
 int N=1e6 ; 
 vector<vector<ll>> divisors (N+1) ; 

void generateAllDivisors() {

  for (int i = 1; i <= N; ++i) {
      for (int j = i; j <= N; j += i) {
          divisors[j].push_back(i);
      }
  }
  
}