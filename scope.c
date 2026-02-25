#include <stdio.h>

#define bar(x) _Generic(x, \
  int v: v, /* first use */ \
  struct foo v: v.name /* perfectly fine reuse */ \
)

struct foo { char* name; };

int main() {
  struct foo f = { "test" };
  bar(3);
  bar(f) = "something";
  puts(f.name); // prints "something"
}