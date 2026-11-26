/*
36. Replace Specific Character Sequences in a String (bbc → $, bbe → &, bb → @) 
abbdebbch 
a@de$h

*/
#include <stdio.h>
#include <string.h>

int main(){
  char str[50];
  scanf("%s",str);

  char *sub = strstr(str,"bbc");
  if(sub != NULL){
   *sub = '$';
   int i =1;
   for(int j = 0;j < 2;j++){
    i =1;
   while(sub[i] != '\0'){
    sub[i]= sub[i+1];
    i++;
   }
  }
  }


  char *sub2 = strstr(str,"bbe");
   if(sub2 != NULL){
   *sub2 = '&';
   int i =1;
   for(int j = 0;j < 2;j++){
    i =1;
   while(sub2[i] != '\0'){
    sub2[i]= sub2[i+1];
    i++;
   }
  }
  }

  
  char *sub3 = strstr(str,"bb");
   if(sub3 != NULL){
   *sub3 = '@';
   int i =1;
   for(int j = 0;j < 1;j++){
    i =1;
   while(sub3[i] != '\0'){
    sub3[i]= sub3[i+1];
    i++;
   }
  }
  }

  printf(" string :  %s\n",str);
}
