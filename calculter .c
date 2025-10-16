#include <stdio.h>

int main() {
    char op;
    int n1, n2;
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);
    printf("Enter two operands: ");
    scanf("%d %d", &n1, &n2);
    switch(op) {
        case '+': printf("%d + %d = %d\n", n1, n2, n1 + n2); break;
        case '-': printf("%d - %d = %d\n", n1, n2, n1 - n2); break;
        case '*': printf("%d * %d = %d\n", n1, n2, n1 * n2); break;
        case '/': 
                printf ( "%d / %d = %d\n", n1, n2, n1 / n2);break;
            
                printf("Division by zero error!\n");
            break;
        default: printf("Invalid operator\n");
    }
    return 0;
}

