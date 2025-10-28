#include <stdio.h>

int main() {
    float a, b;
    char c;
    
    printf("Enter first number: ");
    scanf("%f", &a);
    
    printf("Enter second number: ");
    scanf("%f", &b);
    
    printf("Choose operation (+, -, *, /): ");
    scanf(" %c", &c);
    
    printf("Result = ");
    
    if(c == '+') printf("%.0f", a + b);
    else if(c == '-') printf("%.0f", a - b);
    else if(c == '*') printf("%.0f", a * b);
    else if(c == '/') printf("%.0f", a / b);
    
    return 0;
}