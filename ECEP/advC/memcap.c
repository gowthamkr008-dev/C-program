#include <stdio.h>
#include <string.h>
int main(){
	char s1[] = "hello";
	char s2[] = "world";
	char s3[] = "hello";

	printf("%d\n",memcmp(s1,s2,5));
	printf("%d\n",memcmp(s1,s3,5));
	return 0;
	}
