#include <stdio.h>
#include <string.h>

int one(int a) {
  return a;
}

int two(int a, int b) {
  return a + b;
}

int three(int a, int b, int c) {
  return a + b * c;
}

int main () {
  int x = 0;
  int result = x + _Generic(x,
    int: one,
    double: two,
    const char*: three
  )(1);

  printf("Result: %d\n", result);
}
