#include<stdio.h>

void main() {

  int i=10;
  int *ptri;
  int **ptr2;

  i++;
  ptri=&i;
  ptr2=&ptri;
  printf("i %d addr i %0x \n", i, &i);
  printf(" ptri %0x \n", ptri);
  printf("&ptri %0x \n", &ptri);
  printf("ptr2 %0x \n", ptr2);
  printf(" %0x", *ptri);
  printf(" %0x \n", **ptr2);

  ptri++;
  printf(" ptri+ %0x \n", ptri);
}
