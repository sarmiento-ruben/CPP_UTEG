#include <stdio.h>
#include <stdlib.h>

// Node structure for the stack
typedef struct Node {
int data;
struct Node* next;
} Node;


// Push a value onto the stack
void push(Node** top, int value) {
Node* newNode = (Node*)malloc(sizeof(Node));
if (!newNode) {
printf("Memory allocation failed.\n");
return;
}


newNode->data = value;
newNode->next = *top;
*top = newNode; // Update the top pointer
}


// Pop a value from the stack
int pop(Node** top) {
if (*top == NULL) {
printf("Stack is empty.\n");
return -1;
}


Node* temp = *top;
int value = temp->data;
*top = temp->next; // Move top to the next element
free(temp); // Free removed node
return value;
}


// Print all elements of the stack
void printStack(Node* top) {
printf("Stack elements: ");
while (top != NULL) {
printf("%d ", top->data);
top = top->next;
}
printf("\n");
}


// Free all memory used by the stack
void freeStack(Node** top) {
Node* current = *top;
while (current != NULL) {
Node* next = current->next;
free(current);
current = next;
}
*top = NULL;
}


// Main program to test the stack
int main() {
Node* stack = NULL; // Initialize empty stack


push(&stack, 10);
push(&stack, 20);
push(&stack, 30);


printStack(stack);


printf("Popped: %d\n", pop(&stack));
printf("Popped: %d\n", pop(&stack));


printStack(stack);


freeStack(&stack);
return 0;
}