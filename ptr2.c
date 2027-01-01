#include <stdio.h>
#include <stdlib.h>

int sum(int* , int);

void main() {

  int count;
  int *ptr, *ptrc;

  ptrc=&count;
  scanf("%d", ptrc);

  ptr = (int*) malloc(count * sizeof(int));

  for(int i=0;i<count;i++) {
    scanf("%d", ptr+i);
  }

  printf("Sum %d", sum(ptr, count));
  printf("%d", *ptr);
}

int sum(int *ptr, int count) {

  int sum=0;

  for(int i=0;i<count;i++) {
    sum += *(ptr+i);
  }
 
  free(ptr);
  return sum; 
}
