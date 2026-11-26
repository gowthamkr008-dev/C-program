#include <stdio.h>
#include <string.h>

int main(){
  char str[200],sub[50],rep[50],res[200];
  printf("Enter a main string : ");
  scanf("%199s",str);
  printf("Enter a substring : ");
  scanf("%49s",sub);
  printf("enter a replacuble substring : ");
  scanf("%49s",rep);

  int ms_length = strlen(str);
  int ss_lenght = strlen(sub);

  if(ms_length < ss_lenght){
    printf("invalid \n");
    return -1;
  }
  int i = 0,r;

  while(str[i] != '\0'){
    if(strncmp(&str[i],sub,ss_lenght) == 0){
      printf("find substr\n");
      for(int j = 0; rep[j] != '\0';j++){
        res[r++] = rep[j];
      }
      i += ss_lenght;
    }else{
      res[r++] = str[i++];
    }
    // i++;
  }
res[r] = '\0';
printf("Result : %s\n",res);

  return 0;
}
