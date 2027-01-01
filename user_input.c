#include <stdio.h>
#include <string.h>

int main (void) {

  int age = 0;
  float gpa = 0.0f; // Can be just 0 but to make it more obvious, we use 0.0f for fellow programmers.
  char grade = '\0'; // null terminator to clear this out
  char name[30] = ""; // still takes up 30 bytes even if it's empty.

  // to accept user input, you use scanf
  printf("Age: ");
  scanf("%d", &age); // You assign it at 'age' address
  
  printf("GPA: ");
  scanf("%f", &gpa);

  printf("Grade: ");
  // scanf appends \n at the end then this one picks up \n as a character instead of waiting for input.
  // To solve this, you can add a space before %c.
  scanf(" %c", &grade);
  
  getchar();
  printf("Name: ");
  fgets(name, sizeof(name), stdin);
  name[strlen(name) - 1] = '\0';

  printf("Hello, %s.\nYour age is %d and your GPA is %.2f with a grade of %c", name, age, gpa, grade);

  return 0;
}
