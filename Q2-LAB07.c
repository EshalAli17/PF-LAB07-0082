#include <stdio.h>
int main(){
	
	int number[10];
	int a, count=0, num;
	for(a=0; a<=9; a++){
	printf("enter %d number: ",a);
	scanf("%d", &number[a]);
	}
    printf("enter the number you want to search: ");
    scanf("%d", &num);
    for(a=0; a<=9; a++) {
    	if(number[a]==num){
    		count+=1; 
		}
		
	}
	if(count==0){
	printf("number not found");
	}
	printf("number\trepetation\n");
	printf("%d\t%d", num, count);
}
