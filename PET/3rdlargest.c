#include <stdio.h>
int third_largest(int *arr,int size){
  int max1 = arr[0],max2 = arr[1],max3 = arr[2];
  int temp;
  if(max1 < max2){
    temp = max2;
    max2 = max1;
    max1 = temp;
  }
  if(max1 < max3){
    temp = max3;
    max3 = max1;
    max1 = temp;
  }
  if(max2 < max3){
    temp = max2;
    max2 = max3;
    max3 = temp;
  }
  for(int i = 3;i < size;i++){
        if(max1 < arr[i]) {
            max3 = max2;
            max2 = max1;
            max1 = arr[i];
        }else if(max2 < arr[i] && max1> arr[i]){
            max3 = max2;
            max2 = arr[i];
        }else if(max3 < arr[i] && max1 > arr[i] && max2 >arr[i]){
            max3 = arr[i];
        }
      }
  return max3;
}
int main(){
  int size;
  printf("Enter the size : ");
  scanf("%d",&size);
  printf("Enter the element : ");
  int arr[size];
  for(int i = 0 ;i < size;i++){
    scanf("%d",&arr[i]);
  }

  int res =third_largest(arr,size);
  printf("%d",res);
  return 0; 
}