#include <stdio.h>

int main(){
  int size;
  printf("enter size of array : ");
  scanf("%d",&size);

  int arr[size];
  for(int i = 0 ; i < size;i++){
    scanf("%d",&arr[i]);
  }

  int total = (1 << size);

  for(int i = 0;i< total;i++){
    printf("{");
    for(int j = 0;j < size;j++){
      if(i &(1 << j ) ){
        printf("%d ",arr[j]);
      }
    }
    printf("}\n");
  }
}