#include <stdio.h>

int main(void) {
	int myNumbers[] = {1,2,3,4,5};
 	int length = (int)(sizeof(myNumbers) / sizeof(myNumbers[0])); 
	int sum = 0; 
	int i; 

	for(i = 0; i < length; ++i) {
		sum += myNumbers[i];
	}
	printf("sum = %d\n", sum);
	return 0; 
}
