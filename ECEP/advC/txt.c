#include<stdio.h>
int *global;
void modify(){
	int num = 10;
	global = &num;
}
int main(){
	int val = 20;
	global = &val;

	printf("%d\n",*global);
	modify();
	printf("%d\n",*global);
	return 0;
}
