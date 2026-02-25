#include <stdio.h>

int use_int(int x) { return x * x; }

struct foo {
  char *name;
  int n;
};


#define GEN(X) _Generic(X, int b: use_int(b), double b: b, default a: a * 4)

#define writethru(x) _Generic(x, int v: v, default v: v.name)

int main() {
  float cx = GEN((float)(3.1)); // Should be 12.4
  printf("cx: %f\n", cx);

  float _cxs = 3.1;
  float cxs = GEN((float)(_cxs)); // Should be 12.4
  printf("cxs: %f\n", cxs);

  struct foo f = {"test"};
  printf("f.name: %s\n", (f.name)); // Should print test
  writethru(f) = "something";
  printf("f.name: %s\n", (f.name)); // Should print something

  return 0;
}
