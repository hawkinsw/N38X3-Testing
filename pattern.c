#include <stdio.h>

int use_int(int x) { return x * x; }

void use_ptr(char *p) { return; }

// Use the same identifier in all cases to
// test that the scoping is correct.
#define GEN(X) _Generic(X, int b: use_int(b), double b: b, default: 27.2)


int main() {
  // Test the int path.
  int x = GEN(3);
  printf("x: %d\n", x); // Should be 9.

  // Test the double pat.
  double dx = GEN(3.1);
  printf("dx: %f\n", dx); // Should be 3.1

  // Test the default path.
  float cx = GEN((float)(3.0)); // Should be 27.2
  printf("cx: %f\n", cx);

  return 0;
}
