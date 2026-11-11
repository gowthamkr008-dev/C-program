#include <stdio.h>
#include <limits.h>

int main(){
  printf("Integer minimum: %d\n",INT_MIN);
  printf("integer macimum: %d\n",INT_MAX);
int sum = 2;
  for(int i = 1 ;i < 31;i++ ){
    sum *= 2;
  }
  printf("%d\n",sum);
}