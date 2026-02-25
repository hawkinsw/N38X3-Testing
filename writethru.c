#include <stdio.h>

struct foo {
  char *name;
  int n;
};

#define writethru(x) _Generic(x, int v: v, struct foo v: v.name, default: 0)

int main() {
  struct foo f = {"test"};
  writethru(f) = "something";

  int w = 0;
  writethru(w) = 7;

  printf("f.name: %s\n", (f.name));
  printf("w: %d\n", w);
}
