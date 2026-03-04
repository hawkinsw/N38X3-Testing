#include <stdio.h>

#define typenamedgeneric(x) _Generic(x, const int a: 1, double: 2, default: 0)
#define typenamedgenericdefault(x) _Generic(x, const int: 1, double: 2, default a: 0)

int main() {
  const int result = typenamedgeneric(int);
  const int result2 = typenamedgenericdefault(int);
  return 0;
}
