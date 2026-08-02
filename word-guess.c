#include <stdio.h>
#include <string.h>

int main(){
  char word[50] = "";

  printf("enter a word: \n");
  fgets(word, sizeof(word), stdin);
  word[strlen(word) - 1] = '\0';

  printf("is it %s? \n", word);

  return 0;
}
