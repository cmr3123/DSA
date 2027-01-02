#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct address {
  int street; 
  int cross; 
};

typedef struct student {
    int age;
    char  name[30];
    struct address *addr;

    struct student *next;
}student_t;

student_t *start;
student_t *last;

void insert(student_t * s) {

  s->next=NULL;
  if (start==NULL) {
    start=s;
  } else {
     s->next=start; 
    start=s;
  }
}

void insert_e(student_t *s) {

  s->next=NULL;
  if (start==NULL) {
    start=s;
    last=s;
  } else {
   /*
    student_t *last=start;

    while(last->next != NULL) {
       last=last->next;
   }
 */
   last->next=s;
   last =s;
  }

}

void insert_s(student_t *s) {

  printf("Inserting %p \n",s);
  if (start==NULL || s->age < start->age) {
    s->next=start;
    start=s;
  } else {
   student_t *p1 = start,*p2=NULL;

   while (p1->next != NULL && p1->next->age < s->age ) {
      p1=p1->next;
   }
   s->next=p1->next;
   p1->next=s;
  }
}

void traverse(student_t *start) {

  student_t *curr = start;
  printf("Traversing %p \n", start);
  while(curr != NULL) {
     printf("\n %d  %s ", curr->age, curr->name);
     curr=curr->next;
  }
}


void main() {

  int count;
  student_t *s1;

  scanf("%d", &count);

  for(int i=0;i<count;i++){
    s1=(student_t*) malloc(sizeof(student_t));
    scanf("%d %s",&s1->age,s1->name);
    insert_e(s1);
  }
    traverse(start);
}
