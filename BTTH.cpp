#include <stdio.h>
#include<math.h>
int main(){
	int a=3;
	int b=4;
	int c=5;
	double S = ((pow(a,2)+sqrt(pow(b,2)+4*a*c))/(2*a))-(pow(b,3)/pow(c,2))+sqrt(abs(a-b));
	printf("S :%.2f",S);
	return 0;
} 



