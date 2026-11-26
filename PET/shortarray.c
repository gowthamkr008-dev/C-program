#include <stdio.h>

void sort(int *arr,int col){
  for(int i =0 ;i< col-1;i++){
      if(arr[i] >arr[i+1] ){
        int temp = arr[i];
        arr[i] = arr[i+1];
        arr[i+1]= temp;
      }
  }
}

int main(){
  int r,c;
  printf("Enter row,column : ");
  scanf("%d %d",&r,&c);
  int arr[r][c];

  printf("Enter the elements : ");
  for(int i =0; i< r;i++){
    for(int j = 0;j < c; j++){
      scanf("%d",&arr[i][j]);
    }
  }


  for(int i =0;i < r ;i++){
    sort(arr[i],c);
  }

  for(int i =0; i< r;i++){
    for(int j = 0;j < c; j++){
      printf("%d",arr[i][j]);
    }
    printf("\n");
  }

}