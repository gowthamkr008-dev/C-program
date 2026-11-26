#include <stdio.h>

int main(){
  int size;
  printf("Enter the size of array : ");
  scanf("%d",&size);
  int arr[size];
  printf("Enter the element of the array : ");
  for(int i = 0;i< size;i++){
    scanf("%d",&arr[i]);
  }

  int total = 0,left = 0;

  for(int i = 0 ;i < size;i++){
    total += arr[i];
  }

  for(int i = 0 ;i< size;i++){
    total -= arr[i];
    if(left == total){
      printf("the given number is equlibrium %d\n",i);
      return 0;
    }else{
     left += arr[i];
    }
  }

  printf("the given number is not equalibrium\n");
  return 0;
}