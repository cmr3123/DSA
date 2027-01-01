#include<stdio.h>
#include<string.h>

void main(){

  char *str="Rishabh";
  int len=strlen(str);
  for(int i=0;i<len;i++) {
     printf("%0x  %c \n",str+i, *(str+i));
  }

}
