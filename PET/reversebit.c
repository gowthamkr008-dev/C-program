#include <stdio.h>
int reversed(int num){
  char bit[32];
  int rev;
  for(int i = 31; i >= 0;i-- ){
    rev <<= 1;
    rev |= (num & 1);
    num >>=1;
  }
  return rev;
}
int main(){
  int num;
  scanf("%d",&num);

  printf("reversed number : %u\n",reversed(num));
}