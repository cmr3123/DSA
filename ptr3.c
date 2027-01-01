#include <stdio.h>
#include <stdlib.h>

void sum(int* , int, int*);

void main() {

  int count=4;
  int arr[4];
  int s=5;

  for(int i=0;i<count;i++) {
    scanf("%d", arr+i);
  }
  sum(arr,count,&s);
  printf("Sum %d", s);
}

void sum(int *ptr, int count, int* s) {

  for(int i=0;i<count;i++) {
    *s += *(ptr+i);
  }
  printf("inside sum %d \n", *s);
}
