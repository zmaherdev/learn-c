#include <stdlib.h>

int main (void) {
  // I'll use N letter to clarify spaces
  // Note: all 3 can be combined as in last examples

  // 1. Width
  int num1 = 1;
  int num2 = 100;
  
  // Normal
  printf("=== Normal ===\n");
  printf("%dN\n", num1);
  printf("%dN\n", num2);

  // Width of 3 (Extra spaces to right)
  printf("=== Width (3) ===\n");
  printf("%3dN\n", num1);
  printf("%3dN\n", num2);

  // Left align numbers
  printf("=== Align left ===\n");
  printf("%-3dN\n", num1);
  printf("%-3dN\n", num2);

  // Use zeros instead of spaces (Unlike previous, cannot use - with it)
  printf("=== Use zeros ===\n");
  printf("%03dN\n", num1);
  printf("%03dN\n", num2);

  // 2. Flag
  // Show if positive or negative
  int num3 = -100;
  printf("=== Use flags ===\n");
  printf("%+dN\n", num1);
  printf("%+dN\n", num3);

  // 3. Percision (How many after the decimal point)
  // Specify how long the number should be. Keep in mind that it gets rounded.
  float sth1 = 4.7;
  float sth2 = -4.929292928;

  printf("=== Percision (5) ===\n");
  printf("%+8.2f\n", sth1);
  printf("%+8.2f\n", sth2);

  return 0;
}
