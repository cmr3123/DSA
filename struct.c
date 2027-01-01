#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct address {
  int street; 
  int cross; 
};

struct student {
    int age;
    char*  name;
    struct address *addr;

    struct student *next;
};

struct bitt {
    int b1:1; 
    int b2:1; 
    int b3:1; 
    int b4:1; 
    int b5:1; 
    int b6:1; 
    int b7:1; 
    int b8:1; 
};


void func2(){
   struct student *s1;
   struct address addr= {3,4};

   s1 = (struct student*) malloc(sizeof(struct student));
   if (s1 == NULL ) {
      printf("Failed to allocate memory \n");
      exit(0);
   }
   s1->age= 30;
   s1->name=(char *)malloc(30);
   /*
   s1->addr.street=2;
   s1->addr.cross=3;
   s1->addr = (struct address*) malloc(sizeof(struct address));
    */
   s1->addr=&addr;

   if (s1->name == NULL ) {
      printf("Failed to allocate memory \n");
      exit(0);
   }
   strcpy(s1->name, "Myname"); 

  printf("%d   %s", s1->age, s1->name);
  printf(" %d   %d", s1->addr->cross, s1->addr->street);
}

void func1(){
   struct student s1;

   s1.age= 30;
   s1.name=(char *)malloc(30);
   if (s1.name == NULL ) {
      printf("Failed to allocate memory \n");
      exit(0);
   }
   strcpy(s1.name, "Myname"); 
   printf("Size of %d \n", sizeof(s1));
   printf("Size of %d \n", sizeof(struct bitt));

  printf("%d   %s", s1.age, s1.name);

} 

void main() {

  func2();
}
