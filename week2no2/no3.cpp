#include <iostream>

using namespace std;

int main() {

  int i, n;
  bool is_prima = true;

  cout << "muasukkan integer ";
  cin >> n;

  if (n == 0 || n == 1) {
    is_prima = false;
  }

  for (i = 2; i <= n/2; ++i) {
    if (n % i == 0) {
      is_prima = false;

    }
  }

  if (is_prima)
    cout << n << " adalah prima";
  else
    cout << n << " adalah bukan prima";

  return 0;
}
