#include<stdio.h>
#include <stdlib.h>
typedef struct stack_t{
  int capacity;
  int top;
  char *stack;
}stack;

int push(stack * stk, char data){
  // printf("push : %c\n",data);
  if(stk->top == (stk->capacity -1)){
    return -1;
  }else{
    stk->top++;
    stk->stack[stk->top] = data;
    return 1;
  }
}

int pop(stack *stk ){
  // printf("pop : %c",stk->stack[stk->top]);
  if(stk->top == -1){
    return -1;
  }else{
    stk->top--;
    return 1;
  }
}
int create_stack(stack *stk , int size){
  stk->capacity = size;
  stk->top = -1;
  stk->stack = malloc(size * sizeof(char));
}

int isvalid(char * str){
  stack stk;
  create_stack(&stk,15);
  int i = 0;
  while(str[i] != '\0'){
    if(str[i] == '[' || str[i] == '{' || str[i] == '('){
      if(push(&stk,str[i]) == -1){
        printf("stack full\n");
        return -1;
      }
    }else if(str[i] == '}' || str[i] == ']' ||str[i] == ')'){
      printf("%c %c\n",str[i],stk.stack[stk.top]);
      if( (str[i] == ']' && stk.stack[stk.top] == '[') || (str[i] == '}' && stk.stack[stk.top] == '{') || (str[i] == ')' && stk.stack[stk.top] == '(')  ){
        if(pop(&stk) == -1){
          printf("stack empty");
          return -1;
        }
      }
    }
    i++;
  }

  if(stk.top == -1){
  return 1;
  }else{
    return -1;
  }
}
int main(){
  char str[20];
  printf("Enter a data : ");
  scanf("%s",str);
  int res = isvalid(str); 
  if(res == 1){
    printf("is valid\n");
  }else{
    printf("is invalid\n");
  }
}