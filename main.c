
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <math.h>
#include "./output/methods.h"

typedef struct
{
  int *ptr;
  int totalLength;
  int currentLength;
} List;

void add(List *list, int item, int i);

int main()
{
  List list;
  list.totalLength = 1;
  list.currentLength = 0;
  list.ptr = malloc(list.totalLength * sizeof(int));

  srand(time(NULL));

  for (int i = 0; i < 10; i++)
  {
    int item = rand() % 81;
    add(&list, item, i);
  }

  for (int i = 0; i < list.totalLength; i++)
  {
    printf(" i = 0: %d\n", list.ptr[i]);
  }
  
  free(list.ptr);
  list.ptr = NULL;

  return 0;
}

void add(List *list, int item, int i)
{
  printf("Iteration number: %d\n", i);
  printf("Current length: %d\n", list->currentLength);
  
  bool isFull = list->currentLength == list->totalLength;

  if (isFull)
  {
    printf("Reallocating..\n");
    int newTotalLength = (2 + list->totalLength);
    int *temp = realloc(list->ptr, newTotalLength);

    if (temp == NULL)
    {
      return;
    }

    list->ptr = temp;
    list->totalLength = newTotalLength;

    printf("New length is: %d\n", newTotalLength);
  }

  list->ptr[list->currentLength] = item;
  list->currentLength++; 
}