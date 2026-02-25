#include <stdio.h>

int result = 0;

int change_global(void) {
  result += 3;
  return 2;
}

int main(void) {
  int one = _Generic(change_global(), // not evaluated
      int: 1,
      double: 0xBAD,
      default: 0xBAD);
  int two = _Generic(change_global(), // evaluated
      int a: (a * a) / 2,             // only evaluated once
      double: 0xBAD,
      default: 0xBAD);
  int three = _Generic(change_global(), // not evaluated
      double: 0xBAD,
      default: 3);
  int four = _Generic(change_global(), // not evaluated
      double d: (int)d + 0xBAD,
      default: 4);
  int five = _Generic(change_global(), // evaluated
      int a [[maybe_unused]]: 5,       // evaluated even if `a` is unused
      double: 0xBAD,
      default: 0xBAD);

  if (one != 1) {
    printf("Error: Return 1.\n");
    return 1;
  }
  if (two != 2) {
    printf("Error: Return 2.\n");
    return 2;
  }
  if (three != 3) {
    printf("Error: Return 3.\n");
    return 3;
  }
  if (four != 4) {
    printf("Error: Return 4.\n");
    return 4;
  }
  if (five != 5) {
    printf("Error: Return 5.\n");
    return 5;
  }
  if (result != 6) {
    printf("Error: Return 9.\n");
    return 6;
  }
  printf("Success: Return 0.\n");
  return 0;
}
