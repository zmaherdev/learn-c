//   bool yolo = false;
//
//   if (yolo) {
//     printf("Value is TRUE\n");
//   } else {
//     printf("Value is FALSE\n");
//   }
//
//   char initial = 'A';
//   char name[] = "John Doe";
//
//   printf("Your name is %s and your initial is %c", name, initial);
//
//   return 0;
// }

#include <stdio.h>
#include <stdbool.h>

int main(void) {
  // 1. Integer
  int age = 99;
  printf("My age is %d\n", age);

  // 2. Float (Defaults to 6 digits after the point)
  float pi = 3.14;
  printf("pi equals %.2f\n", pi); // .2 here means 2 digits after the point.

  // 3. Double
  // You use double if you want more of floats. C still defaults to 6 digits after the point, so you have to specify how long it is.
  double pi2 = 3.14159265358979323846264338327950288419716939937510;
  printf("More pi digits are %.19lf \n", pi2);


  // 4. Boolean (requires <stdbool.h>)
  bool isGood = true; // true or 0

  if (isGood) {
    printf("C is great!\n");
  } else {
    printf("C is bad!\n");
  }

  printf("isGood was %d\n", isGood); // 1 = true, 0 = false
  
  // 5. Character (Holds 1 character)
  // DO NOT use double quotes. It will produce error.
  // Double quotes = pointer to memory (i.e. \0 is appended)
  // Single quotes = value
  char c = 'C';
  printf("The character is %c\n", c);

  // 6. String
  // There are no strings in C, just an array of characters.
  // Here you use double quotes not single quotes.
  char name[] = "Ram Altman";
  printf("His name is %s. He will come for your RAM\n", name);


  return 0;
}
