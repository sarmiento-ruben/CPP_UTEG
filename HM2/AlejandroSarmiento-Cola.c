#include <stdio.h>
#include <stdlib.h>

// Node structure for the queue
typedef struct QNode {
    int data;
    struct QNode* next;
} QNode;

// Queue structure holding front and rear pointers
typedef struct Queue {
QNode* front;
QNode* rear;
} Queue;

// Add node into the queue
void enqueue(Queue* q, int value) {
QNode* newNode = (QNode*)malloc(sizeof(QNode));
if (!newNode) {
printf("Memory allocation failed.\n");
return;
}


newNode->data = value;
newNode->next = NULL;


if (q->rear == NULL) {
// Check if queue is empty
q->front = q->rear = newNode;
return;
}


q->rear->next = newNode;
q->rear = newNode;
}

// Create queue
Queue* createQueue() {
    Queue* q = (Queue*)malloc(sizeof(Queue));
    if (!q) {
        printf("Memory allocation failed.\n");
        return NULL;
    }
    q->front = q->rear = NULL;
    return q;
}

// Dequeue a value (from the front)
int dequeue(Queue* q) {
if (q->front == NULL) {
printf("Queue is empty.\n");
return -1;
}


QNode* temp = q->front;
int value = temp->data;
q->front = q->front->next;


if (q->front == NULL)
q->rear = NULL;


free(temp);
return value;
}


// Print the queue
void printQueue(Queue* q) {
QNode* current = q->front;
printf("Queue elements: ");


while (current != NULL) {
printf("%d ", current->data);
current = current->next;
}
printf("\n");
}


// Free memory used by the queue
void freeQueue(Queue* q) {
QNode* current = q->front;
while (current != NULL) {
QNode* next = current->next;
free(current);
current = next;
}
free(q);
}


// Main program to test the queue
int main() {
Queue* q = createQueue();


enqueue(q, 5);
enqueue(q, 15);
enqueue(q, 25);


printQueue(q);


printf("Dequeued: %d\n", dequeue(q));
printf("Dequeued: %d\n", dequeue(q));


printQueue(q);


freeQueue(q);
return 0;
}