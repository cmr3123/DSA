#include<stdio.h>

int sum(int a, int b){
  return a+b;
}

int sum3(int a, int b, int c){
  printf("Inside %d %d %d\n",a,b,c);
  return a+b+c;
}

int diff(int a, int b) {
 return a-b;
}

int (*fptr)(int, int);

void main() {

  fptr=sum;
  printf("Calc %d\n", fptr(10,5));

  fptr=diff;
  printf("Calc %d", fptr(10,5));

  printf("Calc %d", sum3(10,5,2));

  fptr=(int (*)(int, int)) sum3;
  printf("Calc %d", fptr(10,5));
}
