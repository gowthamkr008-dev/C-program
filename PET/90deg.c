#include <stdio.h>

int main(){
  int row,col;
  printf("Enter the size of row,column : ");
  scanf("%d %d",&row,&col);
  int arr[row][col];

  printf("Enter the element : ");
  for(int r =0 ;r< row;r++ ){
    for(int c = 0;c < col;c++){
      scanf("%d",&arr[r][c]);
    }
  }

  printf("Before rotating : \n");
  for(int r =0 ;r< row;r++ ){
    for(int c = 0;c < col;c++){
      printf("%d",arr[r][c]);
    }
    printf("\n");
  }

  printf("After rotating : \n");

  for(int c = 0 ;c < col;c++ ){
    for(int r = row-1; r >= 0; r--){
      printf("%d ",arr[r][c]);  
    }
    printf("\n");
  }

  return 0;
}