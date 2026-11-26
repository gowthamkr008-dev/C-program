// #include <stdio.h>

// typedef enum{
//   odd,even
// }state;

// state isoddoreven(int num){
//   if(num % 2 ==0 ){
//     return even;
//   }else{
//     return odd;
//   }
// }

// int main(){
//   int size;
//   printf("Enter the size of array : ");
//   scanf("%d",&size);

//   int arr[size];
//   for(int i = 0 ; i< size;i++){
//     scanf("%d",&arr[i]);
//   }


//   int right = size-1,left =0;
//   while(left < right)
//   {
//     while( (isoddoreven(arr[left]) == even) && left < right ){
//       left++;
//     }

//     while( (isoddoreven(arr[right]) == odd) && left < right ){
//       right--;
//     }

//     if(left < right){
//       int temp = arr[left];
//       arr[left] = arr[right];
//       arr[right] = temp;
//     }
//   }


//   printf("Even and odd element : ");
//   for(int i = 0;i< size;i++){
//     printf("%d ",arr[i]);
//   }
// }


#include <stdio.h>
int main() {
    int count;
    printf("Hello%nWorld!\n", &count);
    printf("%d\n", count);
    return 0;
}

