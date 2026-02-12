#include <stdio.h>
#include <string.h>
#define MAX 100 // Maximum size for stack 
int stack[MAX]; // Stack to store operands
int top = -1;
void push(int val) {
if (top == MAX - 1) {
printf("Stack overflow\n"); return;
}
top++;
stack[top] = val;
}
int pop() {
if (top == -1) { printf("Stack underflow\n"); return -1;
}
return stack[top--];
}
int evaluatePostfix(char* exp) {
	int i;
for (i = 0; exp[i] != '\0'; i++) {
// If the character is a digit, push it to the stack
if (exp[i] >= '0' && exp[i] <= '9') {
push(exp[i] - '0'); // Convert char to int
}
else if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/') {
// Operator encountered 
int val2 = pop(); int val1 = pop(); 
switch (exp[i]) {
case '+': push(val1 + val2); break;
case '-': push(val1 - val2); break;
case '*': push(val1 * val2); break;
case '/': push(val1 / val2); break;
}
}
}
// The final result will be the only element left in the stack
 return pop();
}
int main() {
char exp[MAX]; printf("Enter the postfix expression :");
 scanf("%s",exp);
// Evaluate the postfix expression and print the result 
int result = evaluatePostfix(exp); printf("The evaluated result is: %d\n", result);
return 0;
}

