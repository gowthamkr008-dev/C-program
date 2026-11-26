#include <stdio.h>
#include <stdlib.h>

int * print_binary(int num){
  int *arr = calloc(32, sizeof(int));
  int j = 0;
  
  while(num){
    arr[j] = num % 2;
    printf("%d ",num% 2);
    j++;
    num /= 2;
  }

  printf("\n%d\n",j);

 arr = realloc(arr,j);
  return arr;
}
int main(){
  int num;
  printf("Enter a number : ");
  scanf("%d",&num);
 int *arr =  print_binary(num);
 printf("\n\n");
 int res = 0;

 int size = sizeof(arr)/ sizeof(arr[0]);

 for(int i = 0;i <=size + 1;i++){
  printf("%d ",arr[i]);
  res = (res * 2) + arr[i];
 }

printf("\n result : %d\n" ,res);

free(arr);
  return 0;
}


// #include <stdio.h> 
// int main() { 
//     int n, rev = 0, bin[32], i = 0; 
//     printf("Enter number: "); 
//     scanf("%d", &n); 
//     int temp = n; 
 
//     while(temp > 0) { 
//         bin[i++] = temp % 2; 
//         temp /= 2; 
//     } 
 
//     printf("Binary: "); 
//     for(int j = i-1; j >= 0; j--) 
//         printf("%d", bin[j]); 
     
//     printf("\nReverse: "); 
//     for(int j = 0; j < i; j++) 
//         printf("%d", bin[j]); 
         
//     for(int j = 0; j < i; j++) 
//         rev = rev * 2 + bin[j]; 
 
//     printf("\nReverse Binary Decimal = %d\n", rev); 
 
//     return 0; 
// }