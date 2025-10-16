#include <stdio.h>
#include <math.h>

int main(){
	int number = 12345;
	int result = 0;
		
  // Tach tung chu so
    int unit = number % 10;               // 5
    int tens = (number / 10) % 10;        // 4
    int hundreds = (number / 100) % 10;   // 3
    int thousands = (number / 1000) % 10; // 2
    int tensofthousands = (number / 10000) % 10; // 1
	
	result= unit*10000 + tens * 1000 + hundreds * 100 + thousands * 10 + tensofthousands;
	printf("result : %d\n",result);
	return 0;
}
