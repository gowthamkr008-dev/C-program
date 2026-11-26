#include <stdio.h>
int ispower(int n){

	int num =1;
	if(n < 3){
		printf("return \n");
		return -1;
	}
	printf("loopstart\n");
	while(num < n){
		num *= 3;
		printf("%d\n",n);
		if(num == n){
			return 1;
		}
	}
	return -1;


}


int main(){
	int num;
	scanf("%d",&num);
	if(ispower(num) == 1){
		printf("true\n");
	}else
		printf("false\n");

			return 0;
}
