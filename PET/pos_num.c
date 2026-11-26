#include <stdio.h>
int main(){
  int num,pos,n;
  printf("Enter the number : ");
  scanf("%d",&num);
  printf("Enter position : ");
  scanf("%d",&pos);
  printf("Enter the num of bits : ");
  scanf("%d",&n);

  if(pos >= 32 || n >= 32){
    printf("invalid position or number \n" );
    return -1;
  }

  int mask = ( ((1 << n )-1) << (pos - n + 1) );

  int bit = (num & mask) >> (pos - n+1);
  printf("%b\n",bit);





}