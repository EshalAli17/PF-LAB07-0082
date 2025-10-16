#include <stdio.h>
int main() {
	
    int max = 0, min = 100000; 
    int difference;
    int number[10];
    int a;

    for(a = 0; a < 10; a++) {
        printf("Enter number %d: ", a + 1);
        scanf("%d", &number[a]);
    }


    for(a = 0; a < 10; a++) {
        if(number[a] > max) {
            max = number[a];
        }
    }

    for(a = 0; a < 10; a++) {
        if(number[a] < min) {
            min = number[a];
        }
    }

    difference = max - min;
    printf("Difference between max and min is: %d\n", difference);

    return 0;
}

