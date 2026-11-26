#include <stdio.h>
/*
 Print palindrome prime numbers up to N 
Print palindrome primes up to: 100 
Palindrome primes <= 100: 
2 3 5 7 11
*/
int ispalandrome(int num){

  int digit ,res = 0,temp = num;
  while(num){
    digit = num % 10;
    num /=10;
    res = (res * 10) + digit;
  }
  return res == temp;
}


int isprime(int num){
  if(num < 2){ //not a prime
    return 0 ;
  }

  if(num == 2){
    return 1;
  }

  //even is not a prime 
  if(num %2 == 0){
    return 0;
  }

  for(int i = 3; i <= num/2; i+=2){
    if(num % i == 0){
      return 0;
    }
  }
  return 1;
}

int main(){
  int num;
  printf("Enter a number : ");
  scanf("%d",&num);

  for(int i = 1; i <= num ;i++){
    if(isprime(i) && ispalandrome(i)){
      printf("%d ",i);
    }
  }
printf("\n");
  return 0;
}

