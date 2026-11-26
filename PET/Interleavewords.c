 
/*
. Interleave words from two strings using Dynamic Memory Allocation (DMA) 
Enter first string: sai 
Enter second string: uma 
Interleaved result: suamia
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
  char str1[30];
  char str2[30];
  printf("Enter string 1 : ");
  scanf("%29s",str1);
  fflush(stdin);
  printf("Enter string 2 : ");
  scanf("%29s",str2);
  fflush(stdin);

  int len1 = strlen(str1);
  int len2 = strlen(str2);

  int total = len1+len2 + 1;
  char *res = malloc( (total * sizeof(char)));
  if(res == NULL){
    return -1;
  }

  int i = 0,j = 0;
  while(str1[i] != '\0' || str2[i] != '\0'){
    if(i < len1) res[j++] =  str1[i];
    if(i < len2) res[j++] = str2[i];
    i++;
  }
  res[j]= '\0';

  printf("result : %s\n",res);
  free(res);
  return 0;


}