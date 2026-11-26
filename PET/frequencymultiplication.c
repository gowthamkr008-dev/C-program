#include <stdio.h>
#include<stdlib.h>
void frequency(int *arr,int size){
  int *flg = calloc(size,sizeof(int));

  for(int i = 0; i < size;i++){
    int count = 1;
    if(flg[i]){
      continue;
    }
    for(int j = i+1;j <size;j++){
      if(arr[i] == arr[j]){
        count++;
        flg[j] = 1;
      }
    }
    printf("Element %d present %d times\n",arr[i],count);
  }
  free(flg);
}

int *multiplication(int *arr1,int *arr2,int size){
  int *arr = calloc(size,sizeof(int));
  for(int i = 0;i<size;i++){
      arr[i] = arr1[i] * arr2[i];
  }

  return arr;
}

long product(int *arr,int size){
  long sum = 0;
  for(int i = 0 ; i <size;i++){
    sum += arr[i];
  }
  return sum;
}

int main(){

  int size;
  scanf("%d",&size);
  int arr1[size];
  for(int i = 0 ; i < size;i++){
    scanf("%d",&arr1[i]);
  }

  int arr2[size];
  for(int i = 0 ; i < size;i++){
    scanf("%d",&arr2[i]);
  }

  frequency(arr1,size);

  int *mul = multiplication(arr1,arr2,size);

  for(int i = 0 ;i < size;i++){
    printf("%d ",mul[i]);
  }

  printf("result : %ld\n",product(mul,size));
  
  free(mul);

} 