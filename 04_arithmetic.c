#include <stdio.h>

int main (void) {
  // Will produce 1 because it's an integer and won't print decimal numbers.
  int a = 3, b = 2, c = 0;
  c = a / b;
  printf("Result: %d\n", c);

  // Will correctly give you the result but bear in mind you must make all float. Dividing by integers won't retain the decimal portion.
  float x = 3, y = 2, z = 0;
  z = x / y;
  printf("Result: %f\n", z);

  // Increment, decrement
  int value = 1;

  value++;
  printf("%d\n", value);

  value--;
  value--;
  printf("%d\n", value);

  // Augmented, also works with - * /
  value = 3;
  value += 5;
  printf("%d", value);


  return 0;
}
