#include <stdio.h>

#define SIZE 5

int main() {
  int items[5];
  int sum = 0;

  printf("Deve informar %d números.\n", SIZE);
  for (int i = 1; i <= SIZE; i++) {
    printf("Informe o número %d: ", i);
    scanf("%d", &items[i - 1]);
  }

  printf("\n");
  printf("Os valores registrados são: \n");
  for (int i = 0; i < SIZE; i++) {
    printf("%d: %d\n", i + 1, items[i]);
    sum += items[i];
  }
  printf("Total: %d\n", sum);

  return 0;
}