#include <stdio.h>

struct f {};

#define namedgeneric(x) _Generic(x, const int a: a, double: 2, default: 0)

int main() {
  // Should not decay and will select 1!
  const int value = 3;
  const int result = namedgeneric(value);
  static_assert(result == 3);

  // Should decay back to double and select 2!
  const double value2 = 3;
  const double result2 = namedgeneric(value2);
  static_assert(result2 == 2);

  // Should decay and select the default.
  const char value3 = 0;
  const char result3 = namedgeneric(value3);
  static_assert(result3 == 0);
}
