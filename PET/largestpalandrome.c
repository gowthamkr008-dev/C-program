#include <stdio.h>
int  ispalandrome(int num){
  int temp = num;

  int digit;
  int res = 0;
  while(num){
    digit =  num % 10;
    num /= 10;
    res = (res * 10) + digit;
  }
  return res == temp;
}
int main(){
  int size;
  printf("Enter a size of array : ");
  scanf("%d",&size);

  int arr[size];
  printf("Enter the element : ");
  for(int i = 0 ; i < size;i++){
    scanf("%d",&arr[i]);
  }

  int largest = arr[0];
  for(int i = 0 ; i < size;i++){
    if(ispalandrome(arr[i]) && arr[i] > largest){
      largest = arr[i];
    }
  }

printf("largest palandrome %d\n",largest);
  return 0;
}