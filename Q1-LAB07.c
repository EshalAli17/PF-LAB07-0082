#include <stdio.h>
int main(){
	int a, i, last;
	int num[5];
	last=num[4];
	for(a=0; a<=4; a++){
		printf("Enter %d number: ", a);
		scanf("%d", &num[a]);		
    }
    
    for(i=3; i<=0; i--){
    	num[i+1]= num[i];
	}
	
	printf("%d", num[4]);
	for(i=0; i<=3; i++) {
		printf("%d", num[i]);
	}
}
