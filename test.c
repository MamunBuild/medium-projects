#include <stdio.h>

int main() {
  int matrix[2][3] = { {1, 4, 2}, {3, 6, 8} };

  int i, j;
  for (i = 0; i < 2; i++) {
    for (j = 0; j < 3; j++) {
      printf("%d\n", matrix[i][j]);
    }
  }

  char greetings[] = "Hello     World!";
printf("%s", greetings);
printf("%s    %c%c \n", greetings, greetings[1], greetings[6]);

char grettings1[] ={'H', 'e', ' ', 'L', '\0'};
printf("%s", grettings1);

  char alphabet[26] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  printf("%zu\n", strlen(alphabet));   // 26
  printf("%zu\n", sizeof(alphabet));   // 27

// COPY STRINGS
char str1[20] = "Hello ";
char str2[] = "World!";

strcat(str1, str2);
printf("%s", str1);

strcpy(str1, str2);
printf("%s", str1);




 

  
  return 0;
}
