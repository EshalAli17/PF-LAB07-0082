#include <stdio.h>
int main(){
	int a, i;
	int num[5];
	
	for(a=0; a<=4; a++){
		printf("Enter %d numbers:", a);
		scanf("%d", &num[a]);
	
	}
	printf("%d", num[4]);
	
	for(i=0; i<=3; i++){
		printf("%d",num[i]);
	}
}
