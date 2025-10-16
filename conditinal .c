#include <stdio.h>

int main() {
    int hurl, spin, speed;
	printf("enter the numbers:");
    
    // Read input values
    scanf("%d %d %d", &hurl, &spin, &speed);
    
    // Check conditions
    int condition1 = (hurl > 50);  // Hurl Factor > 50
    int condition2 = (spin > 60);  // Spin Factor > 60
    int condition3 = (speed > 100);  // Speed Factor > 100
    
    // Determine the grade based on conditions
    if (condition1 && condition2 && condition3) {
        printf("10\n");
    } else if (condition1 && condition2) {
        printf("9\n");
    } else if (condition2 && condition3) {
        printf("8\n");
    } else if (condition1 && condition3) {
        printf("7\n");
    } else if (condition1 || condition2 || condition3) {
        printf("6\n");
    } else {
        printf("\n5");
    }

    return 0;
}

