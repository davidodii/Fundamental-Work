#include <stdio.h>

#define MAX 10

int stack[MAX];
int top = -1;

//push()
void push(int x) {
    top++;
    stack[top] = x;
}

//pop()
void pop() {
    top--;
}

//top()
int topElement() {
    return stack[top];
}

//empty()
int empty() {
    if (top == -1)
        return 1;
    else
        return 0;
}

//size()
int size() {
    return top + 1;
}

int main() {
    push(10);
    push(20);
    push(30);

    printf("Top element: %d\n", topElement());
    printf("Size: %d\n", size());

    pop();

    printf("Top after pop: %d\n", topElement());

    return 0;
}