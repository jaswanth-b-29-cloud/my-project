// 1.Stack using Array
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

int main() {
    char exp[50];
    int i;

    printf("Enter expression: ");
    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(') {
            push(exp[i]);
        }
    }

    while (top != -1) {
        printf("%c ", pop());
    }

    return 0;
}

// 2.Balanced Parentheses Check
#include <stdio.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

void pop() {
    top--;
}

int main() {
    char exp[50];
    int i;

    printf("Enter expression: ");
    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(') {
            push(exp[i]);
        }
        else if (exp[i] == ')') {
            if (top == -1) {
                printf("Not Balanced");
                return 0;
            }
            pop();
        }
    }

    if (top == -1)
        printf("Balanced Expression");
    else
        printf("Not Balanced");

    return 0;
}

// 3.Stack Reverse Output
#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int x) {
    stack[++top] = x;
}

int pop() {
    return stack[top--];
}

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int i;

    for (i = 0; i < 5; i++) {
        push(arr[i]);
    }

    while (top != -1) {
        printf("%d ", pop());
    }

    return 0;
}

// 4.Queue using Array
#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) {
        printf("Queue full\n");
    } else {
        if (front == -1)
            front = 0;
        queue[++rear] = x;
    }
}

void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Empty\n");
    } else {
        printf("Deleting element: %d\n", queue[front++]);
    }
}

void display() {
    int i;
    for (i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, x;

    do {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;
        }
    } while (choice != 4);

    return 0;
}

// 5.Circular Queue
#include <stdio.h>

#define MAX 5

int cq[MAX];
int front = -1, rear = -1;

void enqueue(int x) {
    if ((rear + 1) % MAX == front) {
        printf("Queue Full\n");
    } else {
        if (front == -1)
            front = 0;

        rear = (rear + 1) % MAX;
        cq[rear] = x;
    }
}

void dequeue() {
    if (front == -1) {
        printf("Queue Empty\n");
    } else {
        printf("Deleted: %d\n", cq[front]);

        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % MAX;
    }
}

void peek() {
    if (front != -1)
        printf("Front element: %d\n", cq[front]);
}

void display() {
    if (front == -1) {
        printf("Queue Empty\n");
        return;
    }

    int i = front;

    while (1) {
        printf("%d ", cq[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    int choice, x;

    do {
        printf("\n1.Enqueue 2.Dequeue 3.Peek 4.Display 5.Exit\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;
        }
    } while (choice != 5);

    return 0;
}