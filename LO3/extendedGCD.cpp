#include <iostream>
using namespace std;

long long extended_gcd(long long a, long long b, long long &x, long long &y)
{

  if (b == 0)
  {
    x = 1;
    y = 0;
    return a;
  }

  long long x1, y1;
  long long d = extended_gcd(b, a % b, x1, y1);

  x = y1;
  y = x1 - y1 * (a / b);

  return d;
}

// int main() {
//     long long a = 30, b = 20;
//     long long x, y;
//
//     long long g = extended_gcd(a, b, x, y);
//
//     cout << "gcd = " << g << endl;
//     cout << "x = " << x << " y = " << y << endl;
// }
